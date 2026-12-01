/* sub_141289100 @ 0x141289100
 * 584 bytes, 36 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141289110 __chkstk
 *   0x141289133 sub_140278d80
 *   0x141289164 sub_14128b2d0
 *   0x1412891ae sub_1412dc8a0
 *   0x1412891e7 sub_1412dbd30
 *   0x1412891f6 sub_1403e9b40
 *   0x14128922c sub_1412dc8a0
 *   0x141289246 sub_1403e9b40
 *   0x14128926c sub_1412dc580
 *   0x141289276 sub_1412dc270
 *   0x1412892a6 sub_1412dc0a0
 *   0x1412892b0 sub_1412dbec0
 *   0x1412892cf sub_1412dc950
 *   0x1412892e3 sub_1411f3090
 *   0x1412892f3 sub_14000b770
 *   0x141289309 sub_14000b700
 *   0x141289334 __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141289100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141289100_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[248];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint8_t _pad_0x114[60];
            uint64_t f0x150_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[252];
            uint64_t f0xfc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289100_32) == 344, "");

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x141289100 sub_141289100 (584 bytes)
// likely: the result (heuristic)
int32_t sub_141289100(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141289100_32 *v1;
    void *v2;
    uint64_t v3, v6, v7, v8, v10, v11;
    bool v4;
    uint32_t v5, v9;
    uint8_t local_58[16];

    __chkstk();
    v1 = (struct s_141289100_32 *)sub_140278d80(a1);
    v2 = (void *)v1 + 280;
    if (v1->f0xf8_32 == 0) {
        return 0xffffffff;
    }
    if ((int32_t)v1->f0x110_32 >= 0) {
        v3 = sub_14128b2d0(a1, a2, a3, a4);
        return v3;
    }
    v4 = a3 != NULL;
    if (!v4 && a2 != NULL) {
        return 0;
    }
    if (v1->f0xfc_32 == 0) {
        return 0xffffffff;
    }
    if (a2 != NULL) {
        v5 = (uint32_t)sub_1403e9b40(a1);
        if (v5 == 0 && v1->f0x100_32 == v5) {
            return 0xffffffff;
        }
        if (v1->f0x104_32 == 0) {
            if ((uint32_t)sub_1412dc8a0(v2, (void *)a1 + 40, (int64_t)(int32_t)(15 - v1->f0x108_32), a4) != 0) {
                return 0xffffffff;
            }
            v1->f0x104_32 = 1;
        }
        v6 = sub_1403e9b40(a1);
        v7 = v1->f0x150_64;
        if ((uint32_t)v6 == 0) {
            if (v7 == 0) {
                v8 = sub_1412dbec0(v2, a3, a2, a4);
            } else {
                v8 = sub_1412dc0a0(v2, a3, a2, a4, v7);
            }
            if ((uint32_t)v8 != 0) {
                v9 = 0xffffffff;
                sub_14000b700(a2, a4);
            } else if (sub_1412dc950(v2, local_58, (int64_t)(int32_t)v1->f0x10c_32) == 0) {
                v9 = 0xffffffff;
                sub_14000b700(a2, a4);
            } else {
                v10 = (int32_t)v1->f0x10c_32;
                if ((uint32_t)sub_14000b770(local_58, sub_1411f3090(a1), v10) != 0) {
                    v9 = 0xffffffff;
                    sub_14000b700(a2, a4);
                } else {
                    v9 = a4;
                    if ((uint32_t)a4 == -1) {
                        sub_14000b700(a2, a4);
                    }
                }
            }
            v1->f0xfc_64 = 0;
            v1->f0x104_32 = 0;
            return (uint64_t)v9;
        }
        if (v7 == 0) {
            v11 = sub_1412dc270(v2, a3, a2, a4);
        } else {
            v11 = sub_1412dc580(v2, a3, a2, a4, v7);
        }
        if ((uint32_t)v11 == 0) {
            v1->f0x100_32 = 1;
            return (uint64_t)(uint32_t)a4;
        }
    } else if (v4) {
        if (v1->f0x104_32 != 0 || a4 == 0) {
            sub_1412dbd30(v2, a3, a4);
            return (uint64_t)(uint32_t)a4;
        }
    } else if ((uint32_t)sub_1412dc8a0(v2, (void *)a1 + 40, (int64_t)(int32_t)(15 - v1->f0x108_32), a4) == 0) {
        v1->f0x104_32 = 1;
        return (uint64_t)(uint32_t)a4;
    }
    return 0xffffffff;
}
