/* sub_141007490 @ 0x141007490
 * 275 bytes, 19 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410074be sub_1410336e0
 *   0x1410074f4 sub_141033320
 *   0x14100751b sub_141034890
 *   0x141007533 sub_141033700
 *   0x141007566 sub_141034c40
 *   0x141007576 (indirect)
 *   0x141007584 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141007490(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141007490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007490_0) == 176, "");

struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

struct s_141007490_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007490_32) == 6, "");

struct s_141007490_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007490_33) == 6, "");

// 0x141007490 sub_141007490 (275 bytes)
// likely: that there is no result (heuristic)
void sub_141007490(struct s_141007490_0 *a1, uint64_t a2, struct s_141034890_1 *a3)
{
    void *v1, *v7;
    uint8_t v2, v4, v8;
    uint32_t v3;
    struct s_141007490_32 *v5;
    uint64_t v6, v9;
    struct s_141007490_33 *v10;

    v1 = (void *)a1->f0xa8_64;
    if (v1 == NULL) {
        v2 = a2;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_141007490_32 *)sub_141033640(v1 + 8, a2);
        v2 = a2;
        if (v5 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = v5->f0x0_32;
            v4 = v5->f0x5_8;
        }
    }
    if ((uint32_t)a2 > 254) {
        return;
    }
    v6 = sub_141033320((void *)a1 + 160, v2);
    if ((uint32_t)v6 != 1) {
        return;
    }
    v7 = (void *)a1 + 176;
    v8 = 0;
    v9 = sub_141034890(v7, a3, a1, (uint8_t)v6) /* likely */;
    if (v9 != 0) {
        v10 = (struct s_141007490_33 *)sub_141033700(v9 + 32, v2, v3 != 0);
        if (v10 != NULL) {
            if (v10->f0x4_8 != 0) {
                return;
            }
            if (v3 != v10->f0x0_32 || v4 != v10->f0x5_8) {
                v8 = 1;
            }
            v10->f0x0_32 = v3;
            v10->f0x5_8 = v4;
        }
    }
    if (((uint8_t)sub_141034c40(v7, (uint8_t)a2, v3, v4) | v8) != 0) {
        VCALL(a1, 2)(a1) /* likely */;
        VCALL(a1, 1)(a1, (uint32_t)a2, a3) /* likely */;
    }
    return;
}
