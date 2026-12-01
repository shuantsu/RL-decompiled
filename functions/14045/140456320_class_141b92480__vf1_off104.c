/* class_141b92480::vf1_off104 @ 0x140456320
 * name: class_141b92480::vf1_off104 (vtable); C name class_141b92480__vf1_off104
 * 214 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140456364 (indirect)
 *   0x1404563a8 (indirect)
 *   0x1404563e6 sub_140bb00b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1423c173c g_1423c173c read 4
 * class: class_141b92480 (slot 1 of its table at +0x68, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x141b927b0 vtable_141b927b0 [code]
 * interface:
 *   signature: void class_141b92480__vf1_off104(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140456320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_140456320_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456320_0) == 128, "");

struct s_140456320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456320_32) == 104, "");

struct s_140456320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140456320_34 * */
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456320_33) == 320, "");

struct s_140456320_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456320_34) == 104, "");

// 0x140456320 class_141b92480__vf1_off104 (214 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141b92480__vf1_off104(struct s_140456320_0 *a1, uint64_t a2)
{
    struct s_140456320_32 *v1;
    uint64_t v2, v3, v6, v7;
    struct s_140456320_33 *v4, *v8;
    struct s_140456320_34 *v5;

    if (*(uint32_u *)&g_1423b8e64 != 0) {
        return;
    }
    if (a1->f0x68_64 != 0 || *(uint32_u *)&g_1423c173c != 0) {
        return;
    }
    v1 = (struct s_140456320_32 *)a1->f0x78_64;
    v2 = VCALL(v1, 86)(v1) /* likely */;
    v3 = (int64_t)(int32_t)v2 * 88 + v1->f0x60_64;
    *(uint32_u *)(v3 + 44) = *(uint32_u *)(v3 + 40);
    if ((int32_t)a1->f0x60_32 >= 1) {
        v4 = *(ptr_u *)a1->f0x58_64;
        if (v4 != NULL && v4->f0x13c_32 != 0) {
            v5 = (struct s_140456320_34 *)v4->f0x130_64;
            v6 = (int64_t)(int32_t)VCALL(v5, 86)(v5, a2) /* likely */ * 88;
            v7 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x58_64 + 304) + 96) + v6;
            *(uint32_u *)(v7 + 44) = *(uint32_u *)(v7 + 40);
            v8 = *(ptr_u *)a1->f0x58_64;
            sub_140bb00b0(v8, *(uint64_u *)(v8->f0x130_64 + 96) + v6);
        }
    }
    return;
}
