/* sub_14128b2d0 @ 0x14128b2d0
 * 462 bytes, 22 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128b2df __chkstk
 *   0x14128b302 sub_140278d80
 *   0x14128b331 sub_1403e9b40
 *   0x14128b33d sub_1411f3090
 *   0x14128b375 sub_1412dc8a0
 *   0x14128b391 sub_1411f3090
 *   0x14128b39f sub_1412dbd30
 *   0x14128b3af sub_1403e9b40
 *   0x14128b3da sub_1412dc580
 *   0x14128b3e4 sub_1412dc270
 *   0x14128b3ff sub_1412dc950
 *   0x14128b423 sub_1412dc0a0
 *   0x14128b42d sub_1412dbec0
 *   0x14128b44c sub_1412dc950
 *   0x14128b466 sub_14000b770
 *   0x14128b479 sub_14000b700
 *   0x14128b48b __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14128b2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14128b2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b2d0_0) == 52, "");

struct s_14128b2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[60];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b2d0_32) == 344, "");

// 0x14128b2d0 sub_14128b2d0 (462 bytes)
// likely: the result (heuristic)
int32_t sub_14128b2d0(struct s_14128b2d0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_14128b2d0_32 *v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7, v8, v9, v10;
    uint8_t local_58[16];

    __chkstk();
    v1 = (struct s_14128b2d0_32 *)sub_140278d80(a1);
    v2 = (void *)v1 + 280;
    if (a2 != a3) {
        return 0xffffffff;
    }
    if (a4 < (uint64_t)((int64_t)(int32_t)v1->f0x10c_32 + 8)) {
        return 0xffffffff;
    }
    if ((uint32_t)sub_1403e9b40(a1) != 0) {
        *(uint64_u *)a2 = *(uint64_u *)sub_1411f3090(a1);
    }
    a1->f0x2c_64 = *(uint64_u *)a3;
    v3 = a4 - (int32_t)(v1->f0x10c_32 + 8);
    if ((uint32_t)sub_1412dc8a0(v2, (void *)a1 + 40, (int64_t)(int32_t)(15 - v1->f0x108_32), v3) != 0) {
        return 0xffffffff;
    }
    v4 = (int32_t)v1->f0x110_32;
    sub_1412dbd30(v2, sub_1411f3090(a1), v4);
    v5 = a3 + 8;
    v6 = a2 + 8;
    v7 = sub_1403e9b40(a1);
    v8 = v1->f0x150_64;
    if ((uint32_t)v7 == 0) {
        if (v8 == 0) {
            v9 = sub_1412dbec0(v2, v5, v6, v3);
        } else {
            v9 = sub_1412dc0a0(v2, v5, v6, v3, v8);
        }
        if ((uint32_t)v9 == 0) {
            if (sub_1412dc950(v2, local_58, (int64_t)(int32_t)v1->f0x10c_32) != 0) {
                if ((uint32_t)sub_14000b770(local_58, v5 + v3, (int64_t)(int32_t)v1->f0x10c_32) == 0) {
                    return v3;
                }
            }
        }
        sub_14000b700(v6, v3);
    } else {
        if (v8 == 0) {
            v10 = sub_1412dc270(v2, v5, v6, v3);
        } else {
            v10 = sub_1412dc580(v2, v5, v6, v3, v8);
        }
        if ((uint32_t)v10 == 0) {
            if (sub_1412dc950(v2, v6 + v3, (int64_t)(int32_t)v1->f0x10c_32) != 0) {
                return v1->f0x10c_32 + 8 + (uint32_t)v3;
            }
        }
    }
    return 0xffffffff;
}
