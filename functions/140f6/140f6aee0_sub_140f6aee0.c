/* sub_140f6aee0 @ 0x140f6aee0
 * 135 bytes, 12 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6af1d sub_140f57290
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eb2d40 slot 5, class_141eb2d90 slot 5, class_141eb2de8 slot 5
 * vtable slots:
 *   slot 5 of 0x141eb2d40 vtable_141eb2d40 [code]
 *   slot 5 of 0x141eb2d90 vtable_141eb2d90 [code]
 *   slot 5 of 0x141eb2de8 vtable_141eb2de8 [code]
 * interface:
 *   signature: void sub_140f6aee0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6aee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140f6aee0_32 * */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6aee0_0) == 56, "");

struct s_140f6aee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6aee0_32) == 124, "");

struct s_140f6aee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6aee0_34 * */
    uint8_t _pad_0x58[108];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6aee0_33) == 200, "");

struct s_140f6aee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6aee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6aee0_34) == 136, "");

// 0x140f6aee0 sub_140f6aee0 (135 bytes)
// likely: that there is no result (heuristic)
void sub_140f6aee0(struct s_140f6aee0_0 *a1)
{
    struct s_140f6aee0_32 *v1;
    int32_t v2;
    int64_t v3;
    struct s_140f6aee0_33 *v4;
    uint64_t v5;
    struct s_140f6aee0_34 *v6;

    v1 = (struct s_140f6aee0_32 *)a1->f0x18_64;
    v2 = v1->f0x78_32 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = v2;
    for (;;) {
        v4 = *(ptr_u *)(v1->f0x70_64 + (v3 << 3));
        if (v4 == NULL) goto continue_b7;
        v5 = sub_140f57290();
        if (v5 != 0) {
            v6 = (struct s_140f6aee0_34 *)v4->f0x50_64;
            if (v6 == NULL) goto continue_b7;
            while ((uint64_t)v6 != v5) {
                v6 = (struct s_140f6aee0_34 *)v6->f0x80_64;
                if (v6 == NULL) goto continue_b7;
            }
        }
        a1->f0x34_32 = v4->f0xc4_32;
        return;
    continue_b7:
        v3 = v3 - 1;
        if (v3 <= -1) break;
    }
    return;
}
