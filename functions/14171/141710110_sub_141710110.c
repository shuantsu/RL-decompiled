/* sub_141710110 @ 0x141710110
 * 217 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141710172 sub_14170e120
 *   0x14171018a sub_141716d90
 *   0x1417101a2 sub_141716d20
 *   0x1417101c0 sub_141710290
 *   0x1417101ce sub_141716d20
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141710110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141710110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64;
    uint8_t _pad_0x420[16];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[8];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141710110_32) == 1096, "");

struct s_14170e120_1; /* likely: accessed elsewhere (types.h) */

// 0x141710110 sub_141710110 (217 bytes)
// likely: that there is no result (heuristic)
void sub_141710110(void *a1, void *a2)
{
    struct s_141710110_32 *v1;
    uint64_t v2, v3;
    struct s_14170e120_1 *v4;

    if (a1 == NULL) {
        v1 = NULL;
        v2 = 0;
        v3 = 0;
    } else {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            v2 = v1->f0x430_64;
            v3 = v1->f0x440_64;
        }
    }
    if (a2 != NULL) {
        v4 = *(ptr_u *)a2;
        if (v4 != NULL) {
            if (v1 != NULL) {
                sub_14170e120(v1, v4, 0x7fff, 0xffffffff);
                if (v1->f0x410_32 != 0) {
                    sub_141716d90(v1, v1->f0x418_64);
                    v1->f0x410_32 = 0;
                }
            }
            sub_141716d20(v4, v3, v2);
            *(uint64_u *)a2 = 0;
        }
    }
    if (v1 != NULL) {
        sub_141710290(v1);
        sub_141716d20(v1, v3, v2);
        *(uint64_u *)a1 = 0;
    }
    return;
}
