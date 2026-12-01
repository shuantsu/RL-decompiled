/* sub_140feb420 @ 0x140feb420
 * 282 bytes, 18 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feb456 sub_140fe9ee0
 *   0x140feb4b6 EnterCriticalSection (import)
 *   0x140feb4f6 sub_140fece70
 *   0x140feb4ff LeaveCriticalSection (import)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140feb420(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0xd0_64, f0xd8_32 */

struct s_140feb420_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feb420_32) == 4, "");

struct s_140feb420_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140feb420_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feb420_33) == 12, "");

// 0x140feb420 sub_140feb420 (282 bytes)
// likely: the result (heuristic)
int32_t sub_140feb420(struct class_141f1a6b8 *this)
{
    struct s_140feb420_32 *v1, *v3;
    uint64_t v2;
    uint32_t v4, v6;
    void *v5;
    struct s_140feb420_33 *v7;

    v1 = (struct s_140feb420_32 *)this->f0xd0_64;
    if ((uint64_t)v1 == ((uint64_t)this->f0xd8_32 << 5) + (uint64_t)v1) {
        return 1;
    }
    for (;;) {
        v2 = sub_140fe9ee0(this, v1);
        if ((uint32_t)v2 != 1) break;
        v1 = (void *)v1 + 32;
        if ((uint64_t)v1 == ((uint64_t)this->f0xd8_32 << 5) + this->f0xd0_64) {
            return v2;
        }
    }
    v3 = (struct s_140feb420_32 *)this->f0xd0_64;
    if (v3 == v1) {
        return v2;
    }
    do {
        v4 = v3->f0x0_32;
        v5 = (void *)this + 96;
        EnterCriticalSection(v5) /* likely */;
        v6 = this->f0x90_32;
        if (v6 == 0) goto continue_b14;
        v7 = *(ptr_u *)(this->f0x88_64 + ((uint64_t)(v4 % v6) << 3));
        if (v7 == NULL) goto continue_b14;
        while (v7->f0x8_32 != v4) {
            v7 = (struct s_140feb420_33 *)v7->f0x0_64;
            if (v7 == NULL) break;
        }
        if (v7 != NULL) {
            sub_140fece70((void *)v7 + 16);
        }
    continue_b14:
        LeaveCriticalSection(v5) /* likely */;
        v3 = (void *)v3 + 32;
    } while (v3 != v1);
    return (uint64_t)(uint32_t)v2;
}
