/* sub_141730800 @ 0x141730800
 * 588 bytes, 30 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141730813 sub_141730ce0
 *   0x1417308db sub_14173a680
 *   0x14173091a sub_141738a80
 *   0x141730983 sub_141738c00
 *   0x1417309a7 sub_14173a880
 *   0x1417309c8 sub_141738f60
 *   0x1417309ed sub_141731a30
 *   0x141730a23 sub_141730e00
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141730800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141730800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127648];
    uint64_t f0x1f2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730800_0) == 127656, "");

struct s_141730800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64; /* struct s_141730800_33 * */
    uint32_t f0x308_32;
    uint8_t _pad_0x30c[12];
    uint8_t f0x318_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730800_32) == 793, "");

struct s_141730800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730800_33) == 72, "");

struct s_141730800_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* struct s_141730800_0 * */
            uint8_t _pad_0x28[56];
            uint64_t f0x60_64; /* struct s_141730800_32 * */
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
            uint16_t f0x70_16;
            uint8_t _pad_0x72[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint64_t f0x6c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730800_34) == 116, "");

struct s_141730800_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730800_35) == 8, "");

// 0x141730800 sub_141730800 (588 bytes)
// likely: the result (heuristic)
void *sub_141730800(struct s_141730800_0 *a1, uint64_t a2)
{
    struct s_141730800_32 *v1;
    uint64_t v2, v4, v8, v9, v11, v14, v15, v16;
    struct s_141730800_33 *v3;
    uint128_t v5;
    struct s_141730800_34 *v6, *v18;
    uint32_t v7, v13;
    void *v10;
    int64_t v12, v17, v20;
    int32_t v19;
    uint8_t local_88[32];
    uint8_t local_68[4];
    uint8_t local_64[12];
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_48[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (struct s_141730800_32 *)sub_141730ce0(a1, 0) /* likely */;
    if (v1 == NULL) {
        *(uint64_u *)local_48 = 0;
        *(uint8_t *)&local_48[8] = 0;
        v2 = (uint64_t)local_48;
    } else {
        v3 = (struct s_141730800_33 *)v1->f0x300_64;
        v1->f0x300_64 = 0;
        if (v3 == NULL) {
            v1->f0x318_8 = 1;
        } else {
            v1->f0x308_32 = v1->f0x308_32 - 1;
            v4 = v3->f0x40_64;
            v1->f0x318_8 = 0;
            v1->f0x300_64 = v4;
        }
        local_50 = v1->f0x318_8;
        local_58 = (uint64_t)v3;
        v2 = (uint64_t)&local_58;
    }
    v5 = *(uint128_u *)v2;
    *(uint128_u *)local_48 = v5;
    if ((uint64_t)v5 != 0) {
        v6 = (struct s_141730800_34 *)(uint64_t)v5;
        sub_141730e00(v6, v1, shadow_1);
        return (void *)v6;
    }
    v7 = (uint32_t)(*(uint8_t *)&local_48[8] != (uint8_t)v5) + 1;
    v8 = (uint64_t)local_64;
    v9 = (uint32_t)((uint64_t)v5 + 2);
    do {
        *(uint32_u *)(v8 - 4) = 0xffffffff;
        *(uint16_u *)v8 = 0;
        v8 = v8 + 8;
        v9 = v9 - 1;
    } while (v9 != 0);
    v10 = (void *)a1 + 16;
    v6 = (struct s_141730800_34 *)sub_14173a680(v10, v7);
    if (v6 == NULL) {
        return NULL;
    }
    v11 = a1->f0x1f2a0_64;
    shadow_3 = v7;
    if (v11 == 0) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = *(uint64_u *)sub_141738a80(&shadow_2, 0);
            *(uint64_u *)(local_88 + (v12 << 3) + 32) = v14;
            if ((uint32_t)v14 != -1) goto continue_14173092c;
            if ((int32_t)v13 >= 1) {
                v15 = (uint64_t)local_68;
                v16 = v13;
                do {
                    sub_141738c00(*(uint64_u *)v15);
                    v15 = v15 + 8;
                    v16 = v16 - 1;
                } while (v16 != 0);
            }
            v17 = v7;
            for (;;) {
                sub_14173a880(v10, v6);
                if (v17 == 1) {
                    return NULL;
                }
                v6 = (void *)v6 + 0x4000;
                v17 = v17 - 1;
            }
        continue_14173092c:
            v12 = v12 + 1;
            v13 = v13 + 1;
        } while (v12 < (int64_t)(uint64_t)v7);
    }
    shadow_2 = (uint64_t)v6;
    v18 = v6;
    v19 = 0;
    v20 = 0;
    for (;;) {
        if (a1->f0x1f2a0_64 == 0) {
            sub_141738f60(*(uint64_u *)(local_88 + ((int64_t)v19 << 3) + 32), v18);
            v18->f0x6c_64 = *(uint64_u *)(local_88 + (v20 << 3) + 32);
        } else if ((uint64_t)v18 != 0xffffffffffffff94) {
            v18->f0x6c_32 = 0xffffffff;
            v18->f0x70_16 = 0;
        }
        v18->f0x60_64 = (uint64_t)v1;
        v18->f0x20_64 = (uint64_t)a1;
        if (v19 >= 1) {
            sub_141731a30((void *)v1 + 768, v18);
        }
        v18 = (void *)v18 + 0x4000;
        v20 = v20 + 1;
        shadow_2 = (uint64_t)v18;
        if (v20 >= (int64_t)shadow_3) {
            sub_141730e00(v6, v1, shadow_1);
            return (void *)v6;
        }
        v19 = v19 + 1;
    }
}
