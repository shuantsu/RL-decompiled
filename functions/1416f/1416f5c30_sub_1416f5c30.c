/* sub_1416f5c30 @ 0x1416f5c30
 * 326 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f5c45 sub_1416ef210
 *   0x1416f5c5a sub_1416f6000
 *   0x1416f5c7b sub_1416da070
 *   0x1416f5ca8 (indirect)
 *   0x1416f5cb5 sub_1416da070
 *   0x1416f5cc8 sub_1416e8fe0
 *   0x1416f5ce9 sub_1416da070
 *   0x1416f5d2b (indirect)
 *   0x1416f5d38 sub_1416da070
 *   0x1416f5d4b sub_1416e8fe0
 *   0x1416f5d64 sub_1416f6270
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142063080 "Callback aborted"
 * interface:
 *   signature: i32@rax sub_1416f5c30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f5c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1800];
    uint64_t f0x708_64;
    uint64_t f0x710_64;
    uint8_t _pad_0x718[96];
    uint64_t f0x778_64;
    uint8_t _pad_0x780[1912];
    uint64_t f0xef8_64;
    uint64_t f0xf00_64;
    uint64_t f0xf08_64;
    uint64_t f0xf10_64;
    uint8_t _pad_0xf18[12];
    uint8_t f0xf24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5c30_32) == 3877, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f5c30 sub_1416f5c30 (326 bytes)
// likely: the result (heuristic)
int32_t sub_1416f5c30(void *a1)
{
    struct s_1416f5c30_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    local_18 = *(uint128_u *)sub_1416ef210(&local_18);
    sub_1416f6000(a1, &local_18, /*out rax*/ &v2);
    if ((v1->f0xf24_8 & 0x10) != 0) {
        return 0;
    }
    if (v1->f0x710_64 == 0) {
        if (v1->f0x708_64 == 0) {
            if ((uint8_t)v2 == 0) {
                return 0;
            }
            sub_1416f6270(a1);
            return 0;
        }
        sub_1416da070(v1, 1);
        v3 = ((fn_t)v1->f0x708_64)(v1->f0x778_64, 1, (double)(int64_t)v1->f0xf08_64, (double)(int64_t)v1->f0xf00_64, (double)(int64_t)v1->f0xf10_64) /* likely */;
        sub_1416da070(v1, 0);
        if ((uint32_t)v3 != 0) {
            sub_1416e8fe0(v1, "Callback aborted") /* likely */;
            return v3;
        }
        v4 = v3;
    } else {
        sub_1416da070(v1, 1);
        v5 = (uint32_t)((fn_t)v1->f0x710_64)(v1->f0x778_64, v1->f0xef8_64, v1->f0xf08_64, v1->f0xf00_64, v1->f0xf10_64) /* likely */;
        sub_1416da070(v1, 0);
        if (v5 == 0) {
            v4 = v5;
        } else {
            sub_1416e8fe0(v1, "Callback aborted") /* likely */;
            v4 = v5;
        }
    }
    return v4;
}
