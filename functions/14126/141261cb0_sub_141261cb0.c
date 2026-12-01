/* sub_141261cb0 @ 0x141261cb0
 * source (likely, from 4 reporter calls): crypto\conf\conf_api.c:193-212
 * 303 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261ccb __chkstk
 *   0x141261cdb sub_1411ec470
 *   0x141261cfc sub_1411e16d0
 *   0x141261d41 sub_1411e16d0
 *   0x141261d57 memcpy (import)
 *   0x141261d6f sub_1411f14a0
 *   0x141261d7d sub_140ce9a60
 *   0x141261d8e sub_1411ec2e0
 *   0x141261da8 sub_1411e1720
 *   0x141261dbd sub_1411e1720
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90cd0 "crypto\\conf\\conf_api.c"
 * interface:
 *   signature: i64@rax sub_141261cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141261cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ce9a60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261cb0_0) == 24, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141261cb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1411ec2e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261cb0_32) == 24, "");

struct s_140ce9a60_0; /* likely: accessed elsewhere (types.h) */

// 0x141261cb0 sub_141261cb0 (303 bytes)
// likely: the result (heuristic)
void *sub_141261cb0(struct s_141261cb0_0 *a1, void *a2)
{
    struct s_1411ec2e0_0 *v1;
    struct s_141261cb0_32 *v2;
    uint8_t v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;

    __chkstk();
    v1 = (struct s_1411ec2e0_0 *)sub_1411ec470();
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_141261cb0_32 *)sub_1411e16d0(24);
        if (v2 != NULL) {
            v3 = *(uint8_t *)a2;
            v4 = 0;
            for (v5 = (uint64_t)a2; v3 != 0; v5 = (uint64_t)v5 + 1, v3 = *(uint8_t *)v5, v4 = v4 + 1) {
                if (v4 > 0x7fffffff) break;
            }
            v6 = (int32_t)((v4 & 0x7fffffff) + 1);
            v7 = sub_1411e16d0(v6);
            v2->f0x0_64 = v7;
            if (v7 != 0) {
                memcpy(v7, a2, v6) /* likely */;
                v2->f0x8_64 = 0;
                v2->f0x10_64 = (uint64_t)v1;
                if (sub_1411f14a0(a1->f0x10_64, v2) == 0) {
                    if ((int32_t)sub_140ce9a60(a1->f0x10_64) <= 0) {
                        return (void *)v2;
                    }
                }
            }
        }
    }
    sub_1411ec2e0(v1);
    if (v2 != NULL) {
        sub_1411e1720();
    }
    sub_1411e1720();
    return NULL;
}
