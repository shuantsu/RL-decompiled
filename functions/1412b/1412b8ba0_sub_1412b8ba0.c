/* sub_1412b8ba0 @ 0x1412b8ba0
 * 412 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b8bb2 __chkstk
 *   0x1412b8bec sub_141257fe0
 *   0x1412b8c14 sub_1411ee140
 *   0x1412b8c2b sub_1411ee0c0
 *   0x1412b8c4c sub_1411ec540
 *   0x1412b8c65 sub_1411ec790
 *   0x1412b8cb5 sub_1411ee0c0
 *   0x1412b8cce sub_1412b8ba0
 *   0x1412b8cdc sub_1411ec540
 *   0x1412b8cfd sub_141249380
 *   0x1412b8d07 sub_141249d70
 *   0x1412b8d1d __security_check_cookie
 *   0x1412b8d36 __report_rangecheckfailure
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fc2ed0 g_141fc2ed0 arg
 * interface:
 *   signature: i32@rax sub_1412b8ba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141261b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b8ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b8ba0_32) == 24, "");

// 0x1412b8ba0 sub_1412b8ba0 (412 bytes)
// likely: the result (heuristic)
int32_t sub_1412b8ba0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_141261b20_0 *v1;
    struct s_1411ec790_0 *v2;
    uint64_t v3, v5, v9;
    uint32_t v4, v6;
    struct s_1412b8ba0_32 *v7;
    void *v8;
    int32_t v10;
    uint8_t local_288[48];
    uint8_t local_258[512];

    __chkstk();
    v1 = (struct s_141261b20_0 *)a5;
    v2 = (struct s_1411ec790_0 *)sub_141257fe0(v1, a4);
    if (v2 == NULL) {
        if (a1 == NULL) {
            v3 = sub_141249d70(a2, a3, a4);
        } else {
            v3 = sub_141249380(a1, a3, a4);
        }
        v4 = v3;
    } else {
        if (a3 == NULL) {
            v5 = 0;
        } else {
            sub_1411ee140(local_258, a3, 512);
            sub_1411ee0c0(local_258, &g_141fc2ed0, 512);
            v5 = 0xffffffffffffffff;
            do {
                v5 = v5 + 1;
            } while (*(uint8_t *)(local_258 + v5) != 0);
        }
        if ((int32_t)sub_1411ec540(v2) < 1) {
            v4 = 1;
            return v4;
        }
        v6 = 0;
        for (;;) {
            v7 = (struct s_1412b8ba0_32 *)sub_1411ec790(v2, v6);
            v8 = (void *)v7->f0x8_64;
            v9 = 0xffffffffffffffff;
            do {
                v9 = v9 + 1;
            } while (*(uint8_t *)(v8 + v9) != 0);
            if (v9 + v5 > 511) {
                return 0;
            }
            if (v5 > 511) {
                __report_rangecheckfailure();
                __trap("bp");
            }
            *(uint8_t *)(local_288 + v5 + 48) = 0;
            sub_1411ee0c0(local_258, v7->f0x8_64, 512);
            if ((uint32_t)sub_1412b8ba0(a1, a2, local_258, v7->f0x10_64, v1) /* likely */ != 0) goto continue_1412b8cda;
            return 0;
        continue_1412b8cda:
            v10 = v6 + 1;
            if (v10 < (int32_t)sub_1411ec540(v2)) {
                v6 = v10;
            } else {
                break;
            }
        }
        v4 = 1;
    }
    return v4;
}
