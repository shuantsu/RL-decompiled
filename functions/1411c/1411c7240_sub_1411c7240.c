/* sub_1411c7240 @ 0x1411c7240
 * source (likely, from 1 reporter call): ssl\statem\statem_dtls.c:1125
 * contains code of (likely; no name: none is this function's alone): dtls1_retransmit_message (ssl\statem\statem_dtls.c:1125)
 * 652 bytes, 9 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c725d __chkstk
 *   0x1411c728a sub_1411ab670
 *   0x1411c7299 sub_1411d70c0
 *   0x1411c72e2 sub_1411d6f30
 *   0x1411c7317 memcpy (import)
 *   0x1411c73d7 sub_1411be4f0
 *   0x1411c73f6 sub_1411c62d0
 *   0x1411c7423 sub_1411be4f0
 *   0x1411c7447 sub_1411e2570
 *   0x1411c7455 sub_1411d70c0
 *   0x1411c7470 __security_check_cookie
 *   0x1411c7493 sub_1411f1920
 *   0x1411c74ab sub_1411f1a40
 *   0x1411c74c0 sub_1411a0480
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f61c00 "ssl\\statem\\statem_dtls.c"
 *   0x141f61cb8 "dtls1_retransmit_message"
 * interface:
 *   signature: i32@rax sub_1411c7240(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c7240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411e2570_0 * */
    uint8_t _pad_0x20[104];
    uint64_t f0x88_64; /* struct s_1411c7240_37 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[1048];
    uint64_t f0x4b8_64; /* struct s_1411c7240_32 * */
    uint8_t _pad_0x4c0[928];
    uint64_t f0x860_64;
    uint8_t _pad_0x868[8];
    uint64_t f0x870_64;
    uint8_t _pad_0x878[16];
    uint64_t f0x888_64;
    uint8_t _pad_0x890[128];
    uint64_t f0x910_64;
    uint8_t _pad_0x918[4840];
    uint64_t f0x1c00_64; /* struct s_1411c7240_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7240_0) == 7176, "");

struct s_1411c7240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[16];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[7];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[6];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[152];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7240_32) == 508, "");

struct s_1411c7240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c7240_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7240_33) == 16, "");

struct s_1411c7240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7240_34) == 44, "");

struct s_1411c7240_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c7240_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7240_35) == 16, "");

struct s_1411c7240_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7240_36) == 96, "");

struct s_1411c7240_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7240_37) == 16, "");

struct s_1411c7240_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7240_38) == 4, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c7240 sub_1411c7240 (652 bytes)
// likely: the result (heuristic)
int32_t sub_1411c7240(struct s_1411c7240_0 *a1)
{
    struct s_1411c7240_32 *v1, *v5, *v9;
    struct s_1411c7240_33 *v2;
    struct s_1411c7240_34 *v3;
    uint16_t v4, v10, v17;
    struct s_1411c7240_35 *v6;
    struct s_1411c7240_36 *v7;
    uint64_t v8, v12, v14, v15, v16, v18, v19;
    uint8_t v11;
    void *v13;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];

    __chkstk();
    v1 = (struct s_1411c7240_32 *)a1->f0x4b8_64;
    local_48 = (uint64_t)a1;
    local_40 = sub_1411ab670(v1->f0x120_64);
    v2 = (struct s_1411c7240_33 *)sub_1411d70c0(&local_40);
    if (v2 == NULL) {
        return 1;
    }
    for (;;) {
        v3 = (struct s_1411c7240_34 *)v2->f0x8_64;
        *(uint64_u *)local_38 = 0;
        v4 = ((uint32_t)v3->f0x10_16 << 1) - v3->f0x28_32;
        v5 = (struct s_1411c7240_32 *)a1->f0x4b8_64;
        *(uint8_t *)&local_38[7] = v4;
        *(uint8_t *)&local_38[6] = (uint8_t)(v4 >> 8);
        v6 = (struct s_1411c7240_35 *)sub_1411d6f30(v5->f0x120_64, local_38);
        if (v6 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_dtls.c", 1125, "dtls1_retransmit_message");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            break;
        }
        v7 = (struct s_1411c7240_36 *)v6->f0x8_64;
        v8 = v7->f0x28_32 == 0 ? (uint32_t)12 : 1;
        memcpy(*(uint64_u *)(a1->f0x88_64 + 8), v7->f0x58_64, v7->f0x8_64 + v8) /* likely */;
        v9 = (struct s_1411c7240_32 *)a1->f0x4b8_64;
        a1->f0x98_64 = v7->f0x8_64 + v8;
        v10 = v7->f0x10_16;
        v11 = v7->f0x0_8;
        v12 = v7->f0x20_64;
        v9->f0x140_64 = v7->f0x8_64;
        v13 = (void *)a1 + 3144;
        v9->f0x138_8 = v11;
        v9->f0x148_16 = v10;
        v9->f0x158_64 = v12;
        v9->f0x150_64 = 0;
        v14 = a1->f0x870_64;
        v15 = a1->f0x888_64;
        v16 = a1->f0x860_64;
        v17 = *(uint16_u *)(a1->f0x1c00_64 + 2);
        v18 = a1->f0x910_64;
        *(uint32_u *)(a1->f0x4b8_64 + 504) = 1;
        a1->f0x870_64 = v7->f0x30_64;
        a1->f0x888_64 = v7->f0x38_64;
        a1->f0x860_64 = v7->f0x40_64;
        a1->f0x910_64 = v7->f0x48_64;
        sub_1411be4f0(v13, v7->f0x50_16);
        a1 = (struct s_1411c7240_0 *)local_48;
        v19 = sub_1411c62d0(a1, v7->f0x28_32 != 0 ? (uint32_t)20 : 22);
        a1->f0x870_64 = v14;
        a1->f0x888_64 = v15;
        a1->f0x860_64 = v16;
        a1->f0x910_64 = v18;
        sub_1411be4f0(v13, v17);
        *(uint32_u *)(a1->f0x4b8_64 + 504) = 0;
        sub_1411e2570(a1->f0x18_64, 11, 0, 0) /* likely */;
        if ((int32_t)v19 < 1) break;
        v2 = (struct s_1411c7240_33 *)sub_1411d70c0(&local_40);
        if (v2 == NULL) {
            return 1;
        }
    }
    return 0xffffffff;
}
