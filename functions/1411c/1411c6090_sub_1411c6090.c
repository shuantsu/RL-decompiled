/* sub_1411c6090 @ 0x1411c6090
 * 570 bytes, 17 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c609d __chkstk
 *   0x1411c60c9 sub_1412051a0
 *   0x1411c60de sub_1412053d0
 *   0x1411c615e dtls1_hm_fragment_new
 *   0x1411c6181 memcpy (import)
 *   0x1411c61c0 sub_1411c6860
 *   0x1411c61cf __security_check_cookie
 *   0x1411c629c sub_1411d6ea0
 *   0x1411c62bb sub_1411d6fb0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1411c6090(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c6090_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[132];
            uint64_t f0x88_64; /* struct s_1411c6090_34 * */
            uint8_t _pad_0x90[8];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[1040];
            uint64_t f0x4b8_64; /* struct s_1411c6090_32 * */
            uint8_t _pad_0x4c0[928];
            uint64_t f0x860_64;
            uint8_t _pad_0x868[8];
            uint64_t f0x870_64;
            uint8_t _pad_0x878[16];
            uint64_t f0x888_64;
            uint8_t _pad_0x890[128];
            uint64_t f0x910_64;
            uint8_t _pad_0x918[4840];
            uint64_t f0x1c00_64; /* struct s_1411c6090_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6090_0) == 7176, "");

struct s_1411c6090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[16];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[7];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[14];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6090_32) == 352, "");

struct s_1411c6090_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint8_t _pad_0x52[6];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad1_0x12[22];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6090_33) == 96, "");

struct s_1411c6090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6090_34) == 16, "");

struct s_1411c6090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6090_35) == 4, "");

struct s_1411d6ea0_16; /* likely: accessed elsewhere (types.h) */

// 0x1411c6090 sub_1411c6090 (570 bytes)
// likely: the result (heuristic)
int32_t sub_1411c6090(struct s_1411c6090_0 *a1, struct s_1412051a0_0 *a2, uint32_t a3)
{
    bool v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9;
    struct s_1411c6090_33 *v4;
    struct s_1411d6ea0_16 *v10;
    uint64_t local_38;
    uint8_t local_30[8];

    __chkstk();
    v1 = a3 == 257;
    if (!v1) {
        if ((uint32_t)sub_1412051a0(a2) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1412053d0(a2, &local_38) == 0) {
        return 0;
    }
    v2 = local_38;
    if (v2 > 0x7fffffff) {
        return 0;
    }
    if (!v1) {
        *(uint64_u *)(a1->f0x4b8_64 + 320) = v2 - 12;
        *(uint64_u *)(a1->f0x4b8_64 + 344) = local_38 - 12;
        v2 = local_38;
    }
    v3 = (int32_t)v2;
    a1->f0x98_64 = v3;
    a1->f0xa0_64 = 0;
    if (a3 == 3) {
        return 1;
    }
    v4 = (struct s_1411c6090_33 *)dtls1_hm_fragment_new(v3, 0);
    if (v4 == NULL) {
        return 0;
    }
    memcpy(v4->f0x58_64, *(uint64_u *)(a1->f0x88_64 + 8), a1->f0x98_64) /* likely */;
    v5 = *(uint64_u *)(a1->f0x4b8_64 + 320);
    if (a3 != 257) {
        v6 = v5;
        v7 = 12;
        v8 = a1->f0x98_32;
    } else {
        v6 = a1->f0x0_32 == 256 ? (uint32_t)3 : 1;
        v7 = v5;
        v8 = a1->f0x98_32;
    }
    if (v6 + v7 == v8) {
        v4->f0x8_64 = v5;
        v4->f0x10_16 = *(uint16_u *)(a1->f0x4b8_64 + 328);
        v4->f0x0_8 = *(uint8_t *)(a1->f0x4b8_64 + 312);
        v4->f0x18_64 = 0;
        v9 = *(uint64_u *)(a1->f0x4b8_64 + 320);
        v4->f0x28_32 = v1;
        v4->f0x20_64 = v9;
        v4->f0x30_64 = a1->f0x870_64;
        v4->f0x38_64 = a1->f0x888_64;
        v4->f0x40_64 = a1->f0x860_64;
        v4->f0x48_64 = a1->f0x910_64;
        v4->f0x50_16 = *(uint16_u *)(a1->f0x1c00_64 + 2);
        *(uint64_u *)local_30 = 0;
        *(uint8_t *)&local_30[6] = (uint8_t)((((uint32_t)v4->f0x10_16 << 1) - v4->f0x28_32) >> 8);
        *(uint8_t *)&local_30[7] = (v4->f0x10_8 << 1) - v4->f0x28_8;
        v10 = (struct s_1411d6ea0_16 *)sub_1411d6ea0(local_30, v4);
        if (v10 != NULL) {
            sub_1411d6fb0(*(uint64_u *)(a1->f0x4b8_64 + 288), v10);
            return 1;
        }
    }
    sub_1411c6860(v4);
    return 0;
}
