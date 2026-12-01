/* class_14200c560::vf2 @ 0x14137b4f0
 * name: class_14200c560::vf2 (vtable); C name class_14200c560__vf2
 * 176 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137b511 EnterCriticalSection (import)
 *   0x14137b547 sub_14137a580
 *   0x14137b573 sub_14137a2e0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c560 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14200c560 vtable_14200c560 [code]
 * interface:
 *   signature: void class_14200c560__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137b4f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b4f0_1) == 12, "");

struct class_14200c560; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14137b4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14137b4f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b4f0_32) == 32, "");

struct s_14137b4f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b4f0_33) == 16, "");

// 0x14137b4f0 class_14200c560__vf2 (176 bytes)
// likely: that there is no result (heuristic)
void class_14200c560__vf2(struct class_14200c560 *this, struct s_14137b4f0_1 *a2)
{
    void *v1;
    struct s_14137b4f0_32 *v2;
    struct s_14137b4f0_33 *v3;
    int64_t v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (void *)this + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_14137b4f0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v3 = (struct s_14137b4f0_33 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = sub_14137a580((void *)v2 + 24, &shadow_1, (((uint64_t)a2 >> 6) ^ (uint64_t)a2) & v3->f0x8_64);
        if (v4 >= 0 && (v4 << 4) + 24 + (uint64_t)v3 != 0) {
            LeaveCriticalSection(v1) /* likely */; return;
        }
    }
    sub_14137a2e0((void *)v2 + 24, (void *)v2 + 24, &shadow_1, ((uint64_t)a2 >> 6) ^ (uint64_t)a2);
    a2->f0x8_32 = a2->f0x8_32 + 1;
    LeaveCriticalSection(v1) /* likely */; return;
}
