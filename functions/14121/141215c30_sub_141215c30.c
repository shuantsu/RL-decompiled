/* sub_141215c30 @ 0x141215c30
 * source (likely, from 1 reporter call): crypto\params.c:1099
 * 210 bytes, 17 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141215c45 __chkstk
 *   0x141215c8f sub_1411e16d0
 *   0x141215caf memcpy (import)
 *   0x141215cd6 sub_1411ee1a0
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f845e0 "crypto\\params.c"
 * interface:
 *   signature: i32@rax sub_141215c30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141215c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215c30_0) == 32, "");

// 0x141215c30 sub_141215c30 (210 bytes)
// likely: the result (heuristic)
int32_t sub_141215c30(struct s_141215c30_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    __chkstk();
    if (a2 == NULL) {
        v1 = 0;
    } else if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x8_32 != 4) {
        v1 = 0;
    } else {
        v2 = a1->f0x18_64;
        if (a1->f0x10_64 == 0) {
            v1 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            if (v3 == 0) {
                v4 = v2 + 1;
                v3 = sub_1411e16d0(v4);
                if (v3 == 0) {
                    v1 = 0;
                    goto L_b10;
                }
                *(uint64_u *)a2 = v3;
                a3 = v4;
            }
            if (a3 < v2) {
                v1 = 0;
            } else {
                memcpy(v3, a1->f0x10_64, v2) /* likely */;
                v1 = 1;
            }
        }
    }
L_b10:
    v5 = a1->f0x18_64;
    if (v1 != 0) {
        if (v5 >= a3) {
            v5 = sub_1411ee1a0(a1->f0x10_64, v5);
            if (v5 >= a3) {
                return 0;
            }
        }
        *(uint8_t *)(v5 + *(uint64_u *)a2) = 0;
        return v1;
    }
    return 0;
}
