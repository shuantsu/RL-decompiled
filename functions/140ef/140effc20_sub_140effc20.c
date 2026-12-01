/* sub_140effc20 @ 0x140effc20
 * 426 bytes, 13 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140effc51 sub_140efb8b0
 *   0x140effd25 sub_1403a9c70
 *   0x140effd38 (indirect)
 *   0x140effdbe sub_1403963c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e80a30 u"AIController_TA::GetProxyData called without a type"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1425165a0 g_1425165a0 read 8
 * interface:
 *   signature: i32@rax sub_140effc20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e95470_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140effc20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effc20_3) == 72, "");

struct s_140effc20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effc20_1) == 97, "");

struct s_140effc20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_140effc20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effc20_0) == 312, "");

struct s_140effc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effc20_32) == 92, "");

struct s_140effc20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effc20_33) == 1364, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140effc20 sub_140effc20 (426 bytes)
// likely: the result (heuristic)
int32_t sub_140effc20(struct s_140effc20_0 *a1, struct s_140effc20_1 *a2, uint32_t a3, struct s_140effc20_3 *a4)
{
    struct s_140effc20_32 *v1;
    float v2, v3;
    void *v4, *v7, *v9, *v11, *v14;
    uint128_t v5, v8, v10, v12, v17, v18, v19, v21;
    uint64_t v6, v13, v15, v20, v22;
    uint32_t v16;
    uint64_t local_68;
    uint32_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint32_t local_10;

    if (a2 != NULL) {
        v1 = (struct s_140effc20_32 *)sub_140efb8b0(a1, a2, a3);
        v2 = v1->f0x58_f32;
        v3 = *(float_u *)(a1->f0x130_64 + 1360);
        if ((f32_unordered(v2, v3) || f32_lessgreater(v2, v3)) && ((a2->f0x60_8 & 1) == 0 || !(v2 >= 0.0f))) {
            v4 = (void *)v1 + 16;
            v5 = *(uint128_u *)v4;
            v6 = *(uint64_u *)&g_1425165a0;
            v7 = (void *)v1 + 32;
            v8 = *(uint128_u *)v7;
            local_68 = (uint64_t)a2;
            local_58 = v5;
            v9 = (void *)v1 + 48;
            v10 = *(uint128_u *)v9;
            local_10 = 0;
            local_48 = v8;
            v11 = (void *)v1 + 64;
            v12 = *(uint128_u *)v11;
            local_60 = a3;
            local_38 = v10;
            v13 = v1->f0x50_64;
            v14 = (void *)a1->f0x0_64;
            local_28 = v12;
            local_18 = v13;
            v15 = *(uint64_u *)(v14 + 536);
            ((fn_t)v15)(a1, sub_1403a9c70(a1, v6, 0), &local_68, 0) /* likely */;
            v16 = local_10;
            v17 = local_48;
            *(uint128_u *)v4 = local_58;
            v18 = local_38;
            *(uint128_u *)v7 = v17;
            v19 = local_28;
            *(uint128_u *)v9 = v18;
            v20 = local_18;
            *(uint128_u *)v11 = v19;
            v1->f0x50_64 = v20;
            if (v16 == 0) {
                return 0;
            }
            v21 = *(uint128_u *)v4;
            v1->f0x58_32 = *(uint32_u *)(a1->f0x130_64 + 1360);
            *(uint128_u *)a4 = v21;
            *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)v7;
            *(uint128_u *)((void *)a4 + 32) = *(uint128_u *)v9;
            *(uint128_u *)((void *)a4 + 48) = *(uint128_u *)v11;
            v22 = v1->f0x50_64;
        } else {
            *(uint128_u *)a4 = *(uint128_u *)((void *)v1 + 16);
            *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)((void *)v1 + 32);
            *(uint128_u *)((void *)a4 + 32) = *(uint128_u *)((void *)v1 + 48);
            *(uint128_u *)((void *)a4 + 48) = *(uint128_u *)((void *)v1 + 64);
            v22 = v1->f0x50_64;
        }
        a4->f0x40_64 = v22;
        return 1;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AIController_TA::GetProxyData called without a type") /* likely */;
    return 0;
}
