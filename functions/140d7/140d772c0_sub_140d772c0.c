/* sub_140d772c0 @ 0x140d772c0
 * 673 bytes, 42 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7730d sub_140396550
 *   0x140d77326 sub_140d6fa30
 *   0x140d77359 sub_140324c10
 *   0x140d77377 memcpy (import)
 *   0x140d773a6 sub_140324c10
 *   0x140d773c4 memcpy (import)
 *   0x140d773e2 sub_14032f910
 *   0x140d773f7 sub_140324820
 *   0x140d7745b EOS_EResult_ToString (import)
 *   0x140d77469 sub_14038eaa0
 *   0x140d77489 sub_140396550
 *   0x140d774aa sub_14038f780
 *   0x140d774b8 sub_140312940
 *   0x140d774cf sub_140d88150
 *   0x140d774e4 sub_140324820
 *   0x140d774f4 sub_140312940
 *   0x140d77507 sub_140d6bfc0
 *   0x140d7751c sub_140324820
 *   0x140d7752e sub_140324820
 *   0x140d7753b __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e284b0 u"[EOS SDK] Voice - OnJoinRoom triggered with NULL data!"
 *   0x141e28520 u"[EOS SDK] Voice - Join Room Error: %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fba0 g_14250fba0 arg
 * interface:
 *   signature: void sub_140d772c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d772c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140d772c0_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d772c0_0) == 32, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d772c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d772c0_32) == 136, "");

struct s_140d772c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d772c0_33) == 60, "");

struct s_140d772c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d772c0_34) == 264, "");

// 0x140d772c0 sub_140d772c0 (673 bytes)
// likely: that there is no result (heuristic)
void sub_140d772c0(struct s_140d772c0_0 *a1)
{
    struct s_140d772c0_32 *v1;
    struct s_140d772c0_33 *v2;
    int32_t v3, v8, v11;
    uint32_t v4;
    bool v5, v12;
    uint64_t v6, v7, v9, v10, v13, v17;
    uint8_t v14;
    struct s_140d772c0_34 *v15;
    void *v16;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint64_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    if (a1 != NULL) {
        v1 = (struct s_140d772c0_32 *)a1->f0x8_64;
        v2 = (struct s_140d772c0_33 *)sub_140d6fa30(v1->f0x80_64, a1->f0x10_64);
        v3 = v2->f0x38_32;
        local_178 = 0;
        local_170 = v3;
        local_16c = v3;
        v4 = v3 << 1;
        v5 = v3 < 1;
        if (v5) {
            v6 = 0;
            v7 = 0;
        } else {
            v6 = sub_140324c10(0, v4, 8) /* likely */;
            local_178 = v6;
            v7 = v6;
        }
        if (v3 != 0) {
            memcpy(v6, v2->f0x30_64, (int64_t)v3 << 1) /* likely */;
        }
        local_188 = (uint64_t)&local_168;
        local_168 = 0;
        *(uint32_u *)local_160 = v3;
        *(uint32_u *)&local_160[4] = v3;
        if (v5) {
            v8 = v3;
            v9 = 0;
        } else {
            v9 = sub_140324c10(0, v4, 8) /* likely */;
            local_168 = v9;
            v8 = *(uint32_u *)local_160;
        }
        if (v8 != 0) {
            memcpy(v9, v7, (int64_t)v8 << 1) /* likely */;
        }
        local_158 = 0;
        sub_14032f910(&g_14250fba0, &local_188, &local_168, 0);
        *(uint64_u *)local_160 = 0;
        v10 = local_168;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v11 = a1->f0x0_32;
        v12 = v11 == 0;
        if (v12) {
            sub_140312940(&local_188, a1->f0x18_64);
            sub_140d6bfc0(v1, &local_178, &local_188);
            local_180 = 0;
            v13 = local_188;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
            v7 = local_178;
        } else {
            if (v11 > 35) {
                if (v11 == 13000) {
                    v14 = 3;
                } else if (v11 == 13002) {
                    v14 = 4;
                } else if (v11 == 13003) {
                    v14 = 5;
                } else {
                    v14 = 9;
                }
            } else if (v11 == 35) {
                v14 = 6;
            } else if (v12) {
                v14 = 0;
            } else if (v11 == 1) {
                v14 = 1;
            } else if (v11 == 4) {
                v14 = 2;
            } else if (v11 != 5) {
                v14 = 9;
            } else {
                v14 = 7;
            }
            v15 = (struct s_140d772c0_34 *)sub_14038eaa0(local_148, EOS_EResult_ToString((uint32_t)v11) /* likely */);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - Join Room Error: %s", v15->f0x100_64) /* likely */;
            v16 = (void *)local_48;
            if (v16 != NULL) {
                *(uint16_u *)v16 = 0;
                if (local_48 != (uint64_t)local_148) {
                    sub_14038f780();
                }
            }
            sub_140312940(&local_188, a1->f0x18_64);
            sub_140d88150(v1, &local_178, &local_188, v14);
            local_180 = 0;
            v17 = local_188;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
        }
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - OnJoinRoom triggered with NULL data!") /* likely */;
    }
    return;
}
