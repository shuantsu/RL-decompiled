/* sub_1411f54b0 @ 0x1411f54b0
 * source (likely, from 1 reporter call): crypto\evp\evp_enc.c:59
 * 202 bytes, 18 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f54b7 __chkstk
 *   0x1411f54f2 (indirect)
 *   0x1411f550b sub_1411f58b0
 *   0x1411f551b (indirect)
 *   0x1411f553b sub_14000b700
 *   0x1411f5551 sub_1411e1720
 *   0x1411f555a ENGINE_finish
 *   0x1411f556a memset (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 * interface:
 *   signature: i64@rax sub_1411f54b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f54b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141228be0_0 * */
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[40];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* struct s_1411f58b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f54b0_0) == 176, "");

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f54b0 sub_1411f54b0 (202 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f54b0(struct s_1411f54b0_0 *a1)
{
    void *v1, *v7;
    uint64_t v2, v3, v5, v6;
    struct s_1411f58b0_0 *v4;
    int32_t v8;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        if (*(uint64_u *)(v1 + 112) != 0) {
            v2 = a1->f0xa0_64;
            if (v2 != 0) {
                v3 = *(uint64_u *)(v1 + 184);
                if (v3 != 0) {
                    ((fn_t)v3)(v2) /* likely */;
                }
                a1->f0xa0_64 = 0;
            }
            v4 = (struct s_1411f58b0_0 *)a1->f0xa8_64;
            if (v4 == NULL) {
                memset(a1, 0, 176) /* likely */;
                return 1;
            }
            sub_1411f58b0(v4);
            memset(a1, 0, 176) /* likely */;
            return 1;
        }
        v5 = *(uint64_u *)(v1 + 40);
        if (v5 != 0) {
            v6 = ((fn_t)v5)(a1) /* likely */;
            if ((uint32_t)v6 == 0) {
                return v6;
            }
        }
        v7 = (void *)a1->f0x70_64;
        if (v7 != NULL) {
            v8 = *(uint32_u *)(a1->f0x0_64 + 48);
            if (v8 != 0) {
                sub_14000b700(v7, (int64_t)v8);
            }
        }
    }
    sub_1411e1720();
    ENGINE_finish(a1->f0x8_64);
    memset(a1, 0, 176) /* likely */;
    return 1;
}
