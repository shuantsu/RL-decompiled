/* sub_14119c400 @ 0x14119c400
 * 238 bytes, 16 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119c41b __chkstk
 *   0x14119c456 sub_1411ac120
 *   0x14119c464 sub_1411ec540
 *   0x14119c475 sub_1411ec790
 *   0x14119c48c sub_1411ab2d0
 *   0x14119c49a sub_1411ec470
 *   0x14119c4ad sub_1411ec620
 *   0x14119c4bb sub_1411ec540
 *   0x14119c4cc sub_1411ec2e0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14119c400(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119c400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1312];
    uint64_t f0x520_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x528[1144];
    uint64_t f0x9a0_64; /* struct s_14119c400_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c400_0) == 2472, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14119c400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c400_32) == 24, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ab2d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14119c400 sub_14119c400 (238 bytes)
// likely: the result (heuristic)
void *sub_14119c400(struct s_14119c400_0 *a1)
{
    struct s_1411ec790_0 *v1;
    struct s_14119c400_32 *v2;
    uint32_t v3;
    struct s_1411ec2e0_0 *v4;
    struct s_1411ab2d0_1 *v5;
    int32_t v6;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1411ec790_0 *)a1->f0x520_64;
    if (v1 == NULL) {
        v2 = (struct s_14119c400_32 *)a1->f0x9a0_64;
        if (v2 == NULL) {
            return NULL;
        }
        v1 = (struct s_1411ec790_0 *)v2->f0x10_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    if ((uint32_t)sub_1411ac120(a1) == 0) {
        return NULL;
    }
    if ((int32_t)sub_1411ec540(v1) < 1) {
        return NULL;
    }
    v3 = 0;
    v4 = NULL;
    for (;;) {
        v5 = (struct s_1411ab2d0_1 *)sub_1411ec790(v1, v3);
        if ((uint32_t)sub_1411ab2d0(a1, v5, 0x10001, 0) != 0) goto continue_b11;
        if (v4 == NULL) {
            v4 = (struct s_1411ec2e0_0 *)sub_1411ec470();
            if (v4 == NULL) {
                return NULL;
            }
        }
        if ((uint32_t)sub_1411ec620(v4, v5) == 0) {
            sub_1411ec2e0(v4);
            return NULL;
        }
    continue_b11:
        v6 = v3 + 1;
        if (v6 < (int32_t)sub_1411ec540(v1)) {
            v3 = v6;
        } else {
            break;
        }
    }
    return (void *)v4;
}
