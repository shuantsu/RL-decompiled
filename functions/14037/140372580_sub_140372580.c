/* sub_140372580 @ 0x140372580
 * 293 bytes, 26 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403725dc (indirect)
 *   0x14037264c (indirect)
 *   0x14037267b sub_140324960
 *   0x14037268c memset (import)
 * structure: 15 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140372580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140372580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint64_t f0x70_64; /* struct s_140372580_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372580_0) == 120, "");

struct s_140372580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140372580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372580_1) == 144, "");

struct s_140372580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140372580_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140372580_32 * */
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[160];
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372580_32) == 309, "");

struct s_140372580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372580_33) == 492, "");

// 0x140372580 sub_140372580 (293 bytes)
// likely: that there is no result (heuristic)
void sub_140372580(struct s_140372580_0 *a1, struct s_140372580_1 *a2)
{
    struct s_140372580_32 *v1;
    struct s_140372580_1 *v2, *v3;
    uint32_t v4;
    uint64_t v5;

    if (a1->f0x30_64 != 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140372580_32 *)a2->f0x88_64;
    v2 = a2;
    v3 = a2;
    for (;;) {
        while (v1 != NULL) {
            if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x40000) == 0) goto continue_1403725d0;
            if (v1 == NULL) {
                return;
            }
            v4 = 0;
            do {
                if ((v1->f0x134_8 & 8) != 0) {
                    v4 = v4 + v1->f0x90_32;
                }
                v1 = (struct s_140372580_32 *)v1->f0x60_64;
                if (v2 == NULL) continue;
                for (;;) {
                    while (v1 != NULL) {
                        if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x40000) != 0) goto break_b21;
                        v1 = (struct s_140372580_32 *)v1->f0x60_64;
                    }
                    v2 = (struct s_140372580_1 *)VCALL(v2, 82)(v2) /* likely */;
                    if (v2 == NULL) break;
                    v1 = (struct s_140372580_32 *)v2->f0x88_64;
                }
            break_b21:;
            } while (v1 != NULL);
            if ((int32_t)v4 < 1) {
                return;
            }
            v5 = sub_140324960(v4, 8) /* likely */;
            a1->f0x30_64 = v5;
            memset(v5, 0, (int64_t)(int32_t)v4) /* likely */;
            a1->f0x70_64 = (uint64_t)a2;
            return;
        continue_1403725d0:
            v1 = (struct s_140372580_32 *)v1->f0x60_64;
        }
        v2 = (struct s_140372580_1 *)VCALL(v2, 82)(v2, v3, v1) /* likely */;
        if (v2 == NULL) break;
        v1 = (struct s_140372580_32 *)v2->f0x88_64;
        v3 = (struct s_140372580_1 *)__clobbered_rdx;
    }
    return;
}
