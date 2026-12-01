/* sub_140e34020 @ 0x140e34020
 * 286 bytes, 17 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e340c1 sub_140e496c0
 *   0x140e3412c sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e34020(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e34020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34020_0) == 336, "");

struct s_140e34020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34020_32) == 216, "");

struct s_140e496c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e496c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140e34020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140e496c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34020_33) == 216, "");

struct s_140e496c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e34020 sub_140e34020 (286 bytes)
// likely: that there is no result (heuristic)
void sub_140e34020(struct s_140e34020_0 *a1)
{
    uint64_t v1, v4, v6, v12;
    int32_t v2, v5, v9, v10, v11;
    struct s_140e34020_32 *v3;
    struct s_140e496c0_1 *v7;
    struct s_140e496c0_2 *v8;

    if (a1->f0x148_32 == 0) {
        return;
    }
    if ((int32_t)a1->f0x138_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x130_64);
            if (v3 == NULL) goto continue_b11;
            if (v3->f0xd0_64 == 0 || (int32_t)a1->f0x148_32 < 1) goto continue_b11;
            v4 = 0;
            v5 = 0;
            do {
                v6 = a1->f0x140_64 + v4;
                v7 = *(ptr_u *)v6;
                if (v7 == NULL) goto continue_b10;
                v8 = *(ptr_u *)(v6 + 8);
                if (v8 != NULL) {
                    sub_140e496c0(*(uint64_u *)(*(uint64_u *)(v1 + a1->f0x130_64) + 208), v7, v8, *(uint32_u *)(v6 + 16));
                }
            continue_b10:
                v9 = v5 + 1;
                v4 = v4 + 24;
                v5 = v9;
            } while (v5 < (int32_t)a1->f0x148_32);
        continue_b11:
            v10 = v2 + 1;
            v1 = v1 + 8;
            v2 = v10;
        } while (v2 < (int32_t)a1->f0x138_32);
    }
    v11 = a1->f0x14c_32;
    a1->f0x148_32 = 0;
    if (v11 <= -1) {
        a1->f0x14c_32 = 0;
        v12 = a1->f0x140_64;
        if (v12 != 0) {
            a1->f0x140_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    return;
}
