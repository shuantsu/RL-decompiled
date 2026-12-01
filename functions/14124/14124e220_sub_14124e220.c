/* sub_14124e220 @ 0x14124e220
 * 325 bytes, 4 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124e230 __chkstk
 *   0x14124e273 sub_141215320
 *   0x14124e2a4 sub_141215320
 *   0x14124e2d3 sub_141215320
 *   0x14124e2f6 sub_141215300
 *   0x14124e321 sub_141217cc0
 *   0x14124e34f __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f80e84 "bits"
 *   0x141f8ad48 "security-bits"
 *   0x141f8ad58 "max-size"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14124e220(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14124e220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141217cc0_0 * */
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e220_0) == 148, "");

struct s_14124e220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e220_32) == 40, "");

struct s_14124e220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e220_33) == 40, "");

struct s_14124e220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e220_34) == 40, "");

struct s_14124e220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e220_35) == 40, "");

struct s_141217cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124e220 sub_14124e220 (325 bytes)
// likely: the result (heuristic)
uint64_t sub_14124e220(struct s_14124e220_0 *a1)
{
    uint64_t v1, v6;
    struct s_14124e220_32 *v2;
    struct s_14124e220_33 *v3;
    struct s_14124e220_34 *v4;
    struct s_14124e220_35 *v5;
    struct s_141217cc0_0 *v7;
    uint32_t v8;
    uint8_t local_118[32];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint128_t local_90;
    uint128_t local_80;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint128_t local_40;
    uint128_t local_30;
    uint64_t local_20;

    __chkstk();
    if (a1->f0x68_64 == 0) {
        v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_118;
    } else {
        local_f4 = 0;
        local_f0 = 0;
        local_f8 = 0;
        v2 = (struct s_14124e220_32 *)sub_141215320(local_e8, "bits", &local_f4);
        local_b8 = *(uint128_u *)v2;
        local_a8 = *(uint128_u *)((void *)v2 + 16);
        local_98 = v2->f0x20_64;
        v3 = (struct s_14124e220_33 *)sub_141215320(local_e8, "security-bits", &local_f0);
        local_90 = *(uint128_u *)v3;
        local_80 = *(uint128_u *)((void *)v3 + 16);
        local_70 = v3->f0x20_64;
        v4 = (struct s_14124e220_34 *)sub_141215320(local_e8, "max-size", &local_f8);
        local_68 = *(uint128_u *)v4;
        local_58 = *(uint128_u *)((void *)v4 + 16);
        local_48 = v4->f0x20_64;
        v5 = (struct s_14124e220_35 *)sub_141215300(local_e8);
        v6 = a1->f0x68_64;
        v7 = (struct s_141217cc0_0 *)a1->f0x60_64;
        local_40 = *(uint128_u *)v5;
        local_30 = *(uint128_u *)((void *)v5 + 16);
        local_20 = v5->f0x20_64;
        v1 = sub_141217cc0(v7, v6, &local_b8) /* likely */;
        if ((uint32_t)v1 != 0) {
            a1->f0x90_32 = local_f8;
            a1->f0x88_32 = local_f4;
            v8 = local_f0;
            a1->f0x8c_32 = v8;
            v1 = v8;
        }
    }
    return v1;
}
