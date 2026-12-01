/* sub_141280430 @ 0x141280430
 * 405 bytes, 13 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128043b __chkstk
 *   0x141280483 sub_1412802f0
 *   0x1412804c1 sub_1412802f0
 *   0x1412804d6 sub_1412800e0
 *   0x141280538 sub_1412802f0
 *   0x141280572 sub_1412802f0
 *   0x141280589 sub_1412802f0
 *   0x14128059c sub_14000b700
 *   0x1412805b2 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141280430(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, rbp, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003f30d_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141280430_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280430_0) == 96, "");

// 0x141280430 sub_141280430 (405 bytes)
// likely: the result (heuristic)
int32_t sub_141280430(struct s_141280430_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[24];

    __chkstk();
    if (a2 == 29) {
        if (a1 == NULL || a3 != 48) {
            return 0;
        }
        if ((int32_t)sub_1412802f0(a1, a4, 48) < 1) {
            return 0;
        }
        local_58 = 0x3636363636363636;
        local_50 = 0x3636363636363636;
        local_48 = 0x3636363636363636;
        local_40 = 0x3636363636363636;
        local_38 = 0x3636363636363636;
        if ((uint32_t)sub_1412802f0(a1, &local_58, 40) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1412800e0(local_30, a1) == 0) {
            return 0;
        }
        a1->f0x14_64 = 0;
        a1->f0x1c_64 = 0;
        a1->f0x24_64 = 0;
        a1->f0x2c_64 = 0;
        a1->f0x34_64 = 0;
        a1->f0x3c_64 = 0;
        a1->f0x44_64 = 0;
        a1->f0x4c_64 = 0;
        a1->f0x54_64 = 0;
        a1->f0x5c_32 = 0;
        a1->f0x0_32 = 0x67452301;
        a1->f0x4_32 = 0xefcdab89;
        a1->f0x8_32 = 0x98badcfe;
        a1->f0xc_32 = 0x10325476;
        a1->f0x10_32 = 0xc3d2e1f0;
        if ((int32_t)sub_1412802f0(a1, a4, 48) >= 1) {
            local_58 = 0x5c5c5c5c5c5c5c5c;
            local_50 = 0x5c5c5c5c5c5c5c5c;
            local_48 = 0x5c5c5c5c5c5c5c5c;
            local_40 = 0x5c5c5c5c5c5c5c5c;
            local_38 = 0x5c5c5c5c5c5c5c5c;
            if ((uint32_t)sub_1412802f0(a1, &local_58, 40) != 0) {
                if ((uint32_t)sub_1412802f0(a1, local_30, 20) != 0) {
                    sub_14000b700(local_30, 20);
                    return 1;
                }
            }
        }
        v1 = 0;
    } else {
        v1 = 0xfffffffe;
    }
    return v1;
}
