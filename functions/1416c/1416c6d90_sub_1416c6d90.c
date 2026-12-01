/* sub_1416c6d90 @ 0x1416c6d90
 * 389 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c6e3f (indirect)
 *   0x1416c6e4a sub_1416cf6a0
 *   0x1416c6e52 (indirect)
 *   0x1416c6e79 (indirect)
 *   0x1416c6eb0 (indirect)
 *   0x1416c6ef5 (indirect)
 *   0x1416c6f07 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1416c6d90(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c6d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[216];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[32];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[168];
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[7];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c6d90_0) == 504, "");

// 0x1416c6d90 sub_1416c6d90 (389 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_1416c6d90(struct s_1416c6d90_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_438[1024];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a1->f0xf8_64;
    if (v1 == 0) {
        return 18;
    }
    v2 = (uint64_t)local_438;
    v3 = 16;
    do {
        *(uint64_u *)v2 = 0xffffffffffffffff;
        *(uint64_u *)(v2 + 8) = 0xffffffffffffffff;
        *(uint64_u *)(v2 + 16) = 0xffffffffffffffff;
        *(uint64_u *)(v2 + 24) = 0xffffffffffffffff;
        *(uint64_u *)(v2 + 32) = 0xffffffffffffffff;
        *(uint64_u *)(v2 + 40) = 0xffffffffffffffff;
        *(uint64_u *)(v2 + 48) = 0xffffffffffffffff;
        *(uint64_u *)(v2 + 56) = 0xffffffffffffffff;
        v2 = v2 + 64;
        v3 = v3 - 1;
    } while (v3 != 0);
    v4 = a1->f0x1e8_64;
    local_30 = 0;
    local_38 = 0;
    local_28 = 0;
    if ((uint32_t)((fn_t)v1)(v4, a2, local_438) /* likely */ != 0) {
        v5 = sub_1416cf6a0();
        v6 = ((fn_t)a1->f0x18_64)((int64_t)(int32_t)v5) /* likely */;
        a1->f0x1d8_64 = v6;
        if (v6 == 0) {
            v7 = local_28;
            if (v7 != 0) {
                ((fn_t)v7)(local_38) /* likely */;
            }
            return 1;
        }
        v8 = ((fn_t)(a1->f0x1d0_8 != 0 ? (uint64_t)sub_1416cf5a0 : (uint64_t)sub_1416cf2c0))(v6, local_438, local_30, local_38) /* likely */;
        if (v8 != 0) {
            a1->f0x1e0_64 = local_38;
            v9 = local_28;
            a1->f0x120_64 = v8;
            a1->f0x1f0_64 = v9;
            return 0;
        }
    }
    v10 = local_28;
    if (v10 != 0) {
        ((fn_t)v10)(local_38) /* likely */;
    }
    return 18;
}
