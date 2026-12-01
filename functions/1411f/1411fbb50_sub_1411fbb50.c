/* sub_1411fbb50 @ 0x1411fbb50
 * 358 bytes, 15 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fbb5a __chkstk
 *   0x1411fbbd5 memset (import)
 *   0x1411fbbec sub_14124e950
 *   0x1411fbbff sub_14124a010
 *   0x1411fbc0d sub_1411e9000
 *   0x1411fbc1d sub_1411f8750
 *   0x1411fbc25 sub_1411e8dd0
 *   0x1411fbc2d sub_14124d9b0
 *   0x1411fbc38 sub_1411f87a0
 *   0x1411fbc45 sub_14124d790
 *   0x1411fbc5f sub_14124d630
 *   0x1411fbc98 (indirect)
 *   0x1411fbca5 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1411fbb50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fbb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct s_1411fbb50_32 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fbb50_0) == 112, "");

struct s_1411fbb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14124a010_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fbb50_32) == 32, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d630_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fbb50 sub_1411fbb50 (358 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fbb50(struct s_1411fbb50_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    void *v1, *v6;
    uint64_t v2, v3;
    struct s_1411fbb50_32 *v4;
    int32_t v5;
    struct s_1411f87a0_0 *v7;
    struct s_14124d630_0 *v8;
    uint32_t v9, v10;
    uint32_t local_98;
    uint8_t local_88[80];

    __chkstk();
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1 + 176);
        if (v2 != 0) {
            v3 = ((fn_t)v2)(a1) /* likely */;
        } else {
            v3 = 0xfffffffe;
        }
    } else {
        v4 = (struct s_1411fbb50_32 *)a1->f0x60_64;
        if (v4 != NULL) {
            if (a2 == 3) {
                memset(local_88, 0, 80) /* likely */;
                v5 = (uint32_t)sub_14124e950(v4, a1->f0x68_64, local_88, 80);
                if (v5 >= 1) {
                    v6 = (void *)sub_14124a010(*(uint64_u *)(a1->f0x60_64 + 24));
                    local_98 = 0;
                    sub_1411e9000();
                    v7 = (struct s_1411f87a0_0 *)sub_1411f8750(v6, local_88, 0);
                    sub_1411e8dd0();
                    v8 = (struct s_14124d630_0 *)sub_14124d9b0(v6);
                    sub_1411f87a0(v7);
                    v9 = (uint32_t)sub_14124d790(v8, local_88);
                    if (v9 == 0) {
                        v10 = 0;
                        return v10;
                    }
                    if ((uint32_t)sub_14124d630(v8, v9, sub_1411fca00, &local_98) /* likely */ == 0) {
                        v10 = 0;
                        return v10;
                    }
                    *(uint32_u *)a4 = local_98;
                }
                v10 = v5;
                return v10;
            }
            v3 = 0xfffffffe;
        } else {
            v3 = 0;
        }
    }
    return v3;
}
