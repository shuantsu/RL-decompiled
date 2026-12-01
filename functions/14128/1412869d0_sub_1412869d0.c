/* sub_1412869d0 @ 0x1412869d0
 * 547 bytes, 14 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412869e0 __chkstk
 *   0x141286a03 sub_140278d80
 *   0x141286a2f sub_1403e9b40
 *   0x141286a50 sub_14127ffa0
 *   0x141286a6c memcpy (import)
 *   0x141286a7b sub_14127fdc0
 *   0x141286ad8 sub_14127ffa0
 *   0x141286ae3 sub_14127fdc0
 *   0x141286af7 sub_14000c0c0
 *   0x141286b0d sub_14000c0c0
 *   0x141286b25 sub_14127ffa0
 *   0x141286b32 sub_14127fdc0
 *   0x141286b91 sub_14127ffa0
 *   0x141286b9e sub_14127fdc0
 *   0x141286bb2 sub_14000b770
 *   0x141286bc2 sub_14127ffa0
 *   0x141286bdf __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412869d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_14000c0cd_2; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1412869d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1204];
    uint64_t f0x4b4_64;
    uint32_t f0x4bc_32;
    uint8_t _pad_0x4c0[80];
    uint64_t f0x510_64;
    uint32_t f0x518_32;
    uint8_t _pad_0x51c[4];
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412869d0_32) == 1320, "");

struct s_1412869d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1204];
    uint64_t f0x4b4_64;
    uint32_t f0x4bc_32;
    uint8_t _pad_0x4c0[96];
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412869d0_33) == 1320, "");

struct s_1412869d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412869d0_34) == 92, "");

// 0x1412869d0 sub_1412869d0 (547 bytes)
// likely: the result (heuristic)
int32_t sub_1412869d0(struct s_140278d80_0 *a1, struct s_14000c0cd_2 *a2, struct s_14000c0cd_2 *a3, uint64_t a4)
{
    struct s_1412869d0_32 *v1;
    uint64_t v2, v12, v13, v20;
    bool v3;
    void *v4, *v14;
    struct s_1412869d0_33 *v5;
    struct s_1412869d0_34 *v6;
    uint32_t v7, v15;
    uint128_t v8, v9, v10, v11, v16, v17, v18, v19;
    uint8_t local_58[16];

    __chkstk();
    v1 = (struct s_1412869d0_32 *)sub_140278d80(a1);
    v2 = v1->f0x520_64;
    v3 = v2 == -1;
    if (!v3 && a4 != v2 + 16) {
        return 0;
    }
    v4 = (void *)v1 + 1216;
    if ((uint32_t)sub_1403e9b40(a1) == 0) {
        sub_14000c0c0(v1, a4, a3, a2, /*out rdi*/ &v5, /*out rsi*/ &v6);
        if (v3) {
            sub_14127ffa0(v6, a2, a4);
        } else {
            sub_14127ffa0(v6, a2, v2);
            sub_14127fdc0(local_58, v6);
            v7 = v5->f0x4bc_32;
            v8 = *(uint128_u *)((void *)v5 + 1140);
            *(uint128_u *)v6 = *(uint128_u *)((void *)v5 + 1124);
            v9 = *(uint128_u *)((void *)v5 + 1156);
            *(uint128_u *)((void *)v6 + 16) = v8;
            v10 = *(uint128_u *)((void *)v5 + 1172);
            *(uint128_u *)((void *)v6 + 32) = v9;
            v11 = *(uint128_u *)((void *)v5 + 1188);
            *(uint128_u *)((void *)v6 + 48) = v10;
            v12 = v5->f0x4b4_64;
            *(uint128_u *)((void *)v6 + 64) = v11;
            v6->f0x50_64 = v12;
            v6->f0x58_32 = v7;
            sub_14127ffa0(v6, local_58, 16);
            sub_14127fdc0(local_58, v6);
            if ((uint32_t)sub_14000b770((void *)a2 + v2, local_58, 16) != 0) {
                return 0;
            }
        }
    } else {
        v13 = v2 != -1 ? v2 : a4;
        sub_14127ffa0(v4, a3, v13);
        if (v13 != a4) {
            if (a3 != a2) {
                memcpy(a2, a3, v13) /* likely */;
            }
            v14 = (void *)a2 + v13;
            sub_14127fdc0(__noarg, v4);
            v15 = v1->f0x4bc_32;
            v16 = *(uint128_u *)((void *)v1 + 1140);
            *(uint128_u *)v4 = *(uint128_u *)((void *)v1 + 1124);
            v17 = *(uint128_u *)((void *)v1 + 1156);
            *(uint128_u *)((void *)v1 + 1232) = v16;
            v18 = *(uint128_u *)((void *)v1 + 1172);
            *(uint128_u *)((void *)v1 + 1248) = v17;
            v19 = *(uint128_u *)((void *)v1 + 1188);
            *(uint128_u *)((void *)v1 + 1264) = v18;
            v20 = v1->f0x4b4_64;
            *(uint128_u *)((void *)v1 + 1280) = v19;
            v1->f0x510_64 = v20;
            v1->f0x518_32 = v15;
            sub_14127ffa0(v4, v14, 16);
            sub_14127fdc0(v14, v4);
            a3 = a2;
        }
        sub_14000c0c0(v1, a4, a3, a2, /*out rdi*/ &v5);
    }
    v5->f0x520_64 = 0xffffffffffffffff;
    return 1;
}
