/* sub_141213970 @ 0x141213970
 * 242 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213985 __chkstk
 *   0x1412139a4 (indirect)
 *   0x1412139c5 sub_141215d50
 *   0x1412139e1 sub_141215590
 *   0x141213a07 sub_141215300
 *   0x141213a36 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa10 "properties"
 * interface:
 *   signature: i32@rax sub_141213970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141213970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213970_0) == 176, "");

struct s_141213970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213970_32) == 40, "");

struct s_141213970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213970_33) == 40, "");

// 0x141213970 sub_141213970 (242 bytes)
// likely: the result (heuristic)
int32_t sub_141213970(struct s_141213970_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_141213970_32 *v1;
    struct s_141213970_33 *v2;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;

    __chkstk();
    if (a3 != NULL) {
        if ((uint32_t)((fn_t)a1->f0xa8_64)(a2, a3) /* likely */ == 0) {
            return 0;
        }
    }
    if (a4 != NULL) {
        if (sub_141215d50(a3, "properties") == 0) {
            v1 = (struct s_141213970_32 *)sub_141215590(local_88, "properties", a4, 0);
            local_58 = *(uint128_u *)v1;
            local_48 = *(uint128_u *)((void *)v1 + 16);
            local_38 = v1->f0x20_64;
            v2 = (struct s_141213970_33 *)sub_141215300(local_88);
            local_30 = *(uint128_u *)v2;
            local_20 = *(uint128_u *)((void *)v2 + 16);
            local_10 = v2->f0x20_64;
            if ((uint32_t)((fn_t)a1->f0xa8_64)(a2, &local_58, a4) /* likely */ == 0) {
                return 0;
            }
        }
    }
    return 1;
}
