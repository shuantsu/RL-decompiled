/* sub_14094c2b0 @ 0x14094c2b0
 * 466 bytes, 26 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094c2f4 sub_140324c10
 *   0x14094c314 memcpy (import)
 *   0x14094c370 sub_1405cd270
 *   0x14094c3b3 sub_1403c4d50
 *   0x14094c3c8 sub_140324820
 *   0x14094c3f5 sub_140324820
 *   0x14094c444 sub_140324c10
 *   0x14094c460 memcpy (import)
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cea154 g_141cea154 arg
 *   0x141cea158 g_141cea158 addr|arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14094c2b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094c2b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c2b0_0) == 16, "");

struct s_14094c2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094c2b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c2b0_32) == 144, "");

struct s_14094c2b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c2b0_33) == 104, "");

struct s_14094c2b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c2b0_34) == 1164, "");

struct s_14094c2b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14094c2b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c2b0_35) == 88, "");

struct s_14094c2b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14094c2b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c2b0_36) == 136, "");

struct s_14094c2b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c2b0_37) == 112, "");

struct s_14094c2b0_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14094c2b0_38) == 16, "");

// 0x14094c2b0 sub_14094c2b0 (466 bytes)
// likely: the result (heuristic)
struct s_14094c2b0_0 *sub_14094c2b0(struct s_14094c2b0_0 *a1)
{
    uint64_t v1, v5, v10, v14, v15, v17, v18;
    int32_t v2, v7, v16, v19;
    struct s_14094c2b0_32 *v3;
    struct s_14094c2b0_34 *v4;
    uint32_t v6;
    void *v8;
    struct s_14094c2b0_35 *v9;
    struct s_14094c2b0_36 *v11;
    struct s_14094c2b0_37 *v12;
    struct s_14094c2b0_38 *v13;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_48 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 2;
    a1->f0xc_32 = 2;
    v1 = sub_140324c10(0, 4, 8) /* likely */;
    a1->f0x0_64 = v1;
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, &g_141cea154, (int64_t)v2 << 1) /* likely */;
    }
    local_48 = 1;
    v3 = *(ptr_u *)&g_1424ffc98;
    if (v3 == NULL) {
        return a1;
    }
    v4 = *(ptr_u *)*(uint64_u *)(v3->f0x88_64 + 96);
    if (v4 == NULL) {
        return a1;
    }
    if ((int32_t)v4->f0x488_32 < 1) {
        return a1;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (void *)v4->f0x480_64;
        v9 = *(ptr_u *)(v8 + v5);
        if (v9 != NULL) {
            v10 = sub_1405cd270();
            if (v10 == 0) goto continue_b20;
            v11 = (struct s_14094c2b0_36 *)v9->f0x50_64;
            while (v11 != NULL) {
                if ((uint64_t)v11 == v10) goto continue_b20;
                v11 = (struct s_14094c2b0_36 *)v11->f0x80_64;
            }
            v8 = (void *)v4->f0x480_64;
        }
        v12 = *(ptr_u *)(v8 + v5);
        if (v12->f0x68_64 == 0) goto continue_b20;
        v13 = (struct s_14094c2b0_38 *)sub_1403c4d50((void *)v12 + 96, &local_40);
        if ((void *)a1 != v13) {
            v14 = a1->f0x0_64;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            a1->f0x0_64 = v13->f0x0_64;
            v13->f0x0_64 = 0;
            a1->f0x8_32 = v13->f0x8_32;
            a1->f0xc_32 = v13->f0xc_32;
            v13->f0x8_64 = 0;
        }
        local_38 = 0;
        v15 = local_40;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_40 = 0;
        }
        v6 = v6 + 1;
    continue_b20:
        v16 = v7 + 1;
        v5 = v5 + 8;
        v7 = v16;
    } while (v7 < (int32_t)v4->f0x488_32);
    if (v6 >= 2) {
        v17 = a1->f0x0_64;
        if (v17 != (uint64_t)&g_141cea158) {
            a1->f0xc_32 = 2;
            a1->f0x8_32 = 2;
            v18 = sub_140324c10(v17, 4, 8) /* likely */;
            a1->f0x0_64 = v18;
            v19 = a1->f0x8_32;
            if (v19 != 0) {
                memcpy(v18, &g_141cea158, (int64_t)v19 << 1) /* likely */;
            }
        }
    }
    return a1;
}
