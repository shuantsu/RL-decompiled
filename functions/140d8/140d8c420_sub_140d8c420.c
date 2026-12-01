/* sub_140d8c420 @ 0x140d8c420
 * 689 bytes, 27 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8c471 sub_14038f5c0
 *   0x140d8c4d0 (indirect)
 *   0x140d8c4e2 sub_14038f5c0
 *   0x140d8c504 sub_140d898a0
 *   0x140d8c51b sub_140d87340
 *   0x140d8c536 (indirect)
 *   0x140d8c550 (indirect)
 *   0x140d8c558 sub_140d8b480
 *   0x140d8c597 sub_1403e1d80
 *   0x140d8c5ac sub_140324820
 *   0x140d8c5e3 sub_140324820
 *   0x140d8c610 sub_1402d7a50
 *   0x140d8c629 sub_140324820
 *   0x140d8c662 sub_140324820
 *   0x140d8c68a EOS_Crypto_VerifyData (import)
 *   0x140d8c6a3 (indirect)
 *   0x140d8c6b1 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2f270 g_141e2f270 stored
 * interface:
 *   signature: void sub_140d8c420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8c420_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c420_3) == 12, "");

struct s_140d8c420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c420_0) == 108, "");

struct s_140d8c420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c420_32) == 64, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2f270; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x50_32 */

struct s_140d8c420_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c420_33) == 56, "");

struct s_140d8c420_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c420_34) == 16, "");

struct s_140d8c420_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c420_35) == 16, "");

// 0x140d8c420 sub_140d8c420 (689 bytes)
// likely: that there is no result (heuristic)
void sub_140d8c420(struct s_140d8c420_0 *a1, void *a2, void *a3, struct s_140d8c420_3 *a4, uint64_t a5)
{
    struct s_140d8c420_32 *v1;
    uint32_t v2;
    struct class_141e2a168 *v3;
    void *v4, *v6, *v7, *v16;
    struct class_141e2f270 *v5;
    struct s_140d8c420_33 *v8;
    struct s_140d8c420_34 *v9;
    uint64_t v10, v11, v12, v14, v15;
    struct s_140d8c420_35 *v13;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_d8;
    uint8_t local_d0[56];
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[56];
    uint64_t local_50;

    local_128 = (uint64_t)a2;
    v1 = (struct s_140d8c420_32 *)a5;
    local_e8 = (uint64_t)v1;
    v2 = a1->f0x68_32 + 1;
    a1->f0x68_32 = v2;
    v3 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
    if (v3 != NULL) {
        v3->f0x8_64 = 0;
        v3->f0x10_64 = 0;
        v3->f0x18_64 = 0;
        v3->f0x20_64 = 0;
        v3->f0x28_64 = 0;
        v3->f0x30_64 = 0;
        v3->f0x38_64 = 0;
        v3->vt = (void *)&g_141e2a168;
        v3->f0x40_64 = 0;
    }
    local_d8 = (uint64_t)a1;
    local_138 = (uint64_t)local_d0;
    local_98 = 0;
    v4 = (void *)v1->f0x38_64;
    if (v4 != NULL) {
        local_98 = VCALL(v4, 0)(v4, local_d0) /* likely */;
    }
    local_90 = v2;
    local_50 = 0;
    v5 = (struct class_141e2f270 *)sub_14038f5c0(88) /* likely */;
    v5->vt = (void *)&g_141e2f270;
    v5->f0x8_64 = local_d8;
    sub_140d898a0((void *)v5 + 16, local_d0);
    v5->f0x50_32 = local_90;
    local_50 = (uint64_t)v5;
    sub_140d87340(local_88, (void *)v3 + 8);
    v6 = (void *)local_50;
    if (v6 != NULL) {
        VCALL(v6, 4)(v6, (void *)v6 != local_88) /* likely */;
    }
    v7 = (void *)local_98;
    if (v7 != NULL) {
        VCALL(v7, 4)(v7, (void *)v7 != local_d0) /* likely */;
    }
    v8 = (struct s_140d8c420_33 *)sub_140d8b480((void *)a1 + 88);
    v8->f0x30_64 = *(uint64_u *)a3;
    local_120 = 1;
    local_10c = 0;
    local_fc = 0;
    local_ec = 0;
    local_118 = v8->f0x30_64;
    local_110 = 1;
    v9 = (struct s_140d8c420_34 *)sub_1403e1d80(local_128, &local_138);
    if ((void *)v8 != v9) {
        v10 = v8->f0x0_64;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v8->f0x0_64 = v9->f0x0_64;
        v9->f0x0_64 = 0;
        v8->f0x8_32 = v9->f0x8_32;
        v8->f0xc_32 = v9->f0xc_32;
        v9->f0x8_64 = 0;
    }
    local_130 = 0;
    v11 = local_138;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    local_108 = v8->f0x0_64;
    local_100 = v8->f0x8_32;
    if (a4->f0x8_32 == 0) {
        v12 = (uint64_t)&g_141a682c0;
    } else {
        v12 = a4->f0x0_64;
    }
    v13 = (struct s_140d8c420_35 *)sub_1402d7a50(&local_138, v12);
    if ((void *)&v8->f0x10_64 != v13) {
        v14 = v8->f0x10_64;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        v8->f0x10_64 = v13->f0x0_64;
        v13->f0x0_64 = 0;
        v8->f0x18_32 = v13->f0x8_32;
        v8->f0x1c_32 = v13->f0xc_32;
        v13->f0x8_64 = 0;
    }
    local_130 = 0;
    v15 = local_138;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    local_f8 = v8->f0x10_64;
    local_f0 = v8->f0x18_32;
    EOS_Crypto_VerifyData(a1->f0x0_64, &local_120, v3, sub_140d68e10) /* likely */;
    v16 = (void *)v1->f0x38_64;
    if (v16 != NULL) {
        VCALL(v16, 4)(v16, v16 != v1) /* likely */;
        v1->f0x38_64 = 0;
    }
    return;
}
