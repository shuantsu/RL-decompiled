/* class_141e68790::vf75 @ 0x140e56fa0
 * name: class_141e68790::vf75 (vtable); C name class_141e68790__vf75
 * 208 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5701f (indirect)
 *   0x140e57047 sub_1403b5c50
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e68790 (slot 75, overrides sub_1403b5c50) [likely]
 * vtable slots:
 *   slot 75 of 0x141e68790 vtable_141e68790 [code]
 * interface:
 *   signature: i32@rax class_141e68790__vf75(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rsi, rdi, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68790; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64 */

struct s_1403b5c50_3; /* likely: accessed elsewhere (types.h) */

struct s_140e56fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140e56fa0_33 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e56fa0_32) == 124, "");

struct s_140e56fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e56fa0_33) == 36, "");

// 0x140e56fa0 class_141e68790__vf75 (208 bytes)
// likely: the result (heuristic)
int32_t class_141e68790__vf75(struct class_141e68790 *this, uint64_t a2, uint64_t a3, struct s_1403b5c50_3 *a4)
{
    struct s_140e56fa0_32 *v1;
    uint64_t v2, v4;
    struct s_140e56fa0_33 *v3;
    void *v5, *v6, *v7;

    v1 = (struct s_140e56fa0_32 *)this->f0xd0_64;
    if (v1 == NULL) {
        v2 = sub_1403b5c50(this, a2, a3, a4);
        return v2;
    }
    v3 = (struct s_140e56fa0_33 *)v1->f0x70_64;
    v4 = ((int64_t)(int32_t)v1->f0x78_32 << 7) + (uint64_t)v3;
    if ((uint64_t)v3 == v4) {
        v2 = sub_1403b5c50(this, a2, a3, a4);
        return v2;
    }
    do {
        v5 = (void *)v3->f0x18_64;
        v6 = v5 + (int64_t)(int32_t)v3->f0x20_32 * 24;
        for (; v5 != v6; v5 = (uint64_t)v5 + 24) {
            v7 = *(ptr_u *)(v5 + 16);
            if (v7 == NULL || v7 == this) continue;
            if ((uint32_t)VCALL(v7, 75)(v7) /* likely */ != 0) {
                return 1;
            }
        }
        v3 = (void *)v3 + 128;
    } while ((uint64_t)v3 != v4);
    v2 = sub_1403b5c50(this, a2, a3, a4);
    return v2;
}
