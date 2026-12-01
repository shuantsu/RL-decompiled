/* sub_14102a7b0 @ 0x14102a7b0
 * 469 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102a806 sub_14104e920
 *   0x14102a81a sub_14104e960
 *   0x14102a84a sub_14102a4a0
 *   0x14102a882 sub_14102ba30
 *   0x14102a896 sub_141005800
 *   0x14102a8b8 sub_14102e840
 *   0x14102a8d0 sub_14102e910
 *   0x14102a91b sub_14102a590
 *   0x14102a937 (indirect)
 *   0x14102a947 sub_14104dcc0
 *   0x14102a975 sub_14104e960
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i32@rax sub_14102a7b0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102a7b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[132];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64; /* struct s_14102e840_2 * */
    uint8_t _pad_0xb0[568];
    uint64_t f0x2e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a7b0_2) == 752, "");

struct s_14102a7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a7b0_0) == 36, "");

struct s_14104e920_16; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

struct s_14102a7b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[12];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[176];
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[204];
            uint8_t f0xcc_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a7b0_32) == 212, "");

struct s_14102e840_2; /* likely: accessed elsewhere (types.h) */

// 0x14102a7b0 sub_14102a7b0 (469 bytes)
// likely: the result (heuristic)
int32_t sub_14102a7b0(struct s_14102a7b0_0 *a1, float a2, struct s_14102a7b0_2 *a3)
{
    uint64_t v1, v6, v8;
    struct s_14104e920_16 *v2;
    struct s_14104e960_0 *v3;
    uint32_t v4, v7, v11;
    struct s_14102a7b0_32 *v5;
    double v9, v10;
    struct s_14104e960_0 *v12;
    uint128_t local_68;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = a3->f0x88_64;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    if (v1 == 0) {
        v2 = (struct s_14104e920_16 *)sub_14104e920();
        v3 = *(ptr_u *)&local_58[8];
        *(ptr_u *)&local_58[8] = v2;
        if (v3 != NULL) {
            sub_14104e960(v3);
            v2 = *(ptr_u *)&local_58[8];
        }
        if (v2 == NULL) {
            v4 = 2;
            goto L_b18;
        }
        v1 = (uint64_t)&local_68;
    }
    v5 = (struct s_14102a7b0_32 *)sub_14102a4a0(v1, a3, a1->f0x20_32);
    if (v5 == NULL) {
        v4 = 52;
    } else {
        v6 = a3->f0x2e8_64;
        v5->f0xc8_64 = v6;
        v5->f0xcc_8 = (uint8_t)(v6 >> 32) | 1;
        v5->f0xd0_32 = a3->f0x0_32;
        if ((uint32_t)sub_14102ba30(a1) != 2) {
            v7 = (uint8_t)sub_141005800(a1) != 0 ? (uint32_t)2 : 0;
        } else {
            v7 = 1;
        }
        sub_14102e840(v5, v7, a3->f0xa8_64, (void *)a3 + 152);
        v8 = a3->f0x88_64;
        if (v8 != 0) {
            sub_14102e910(v5, v8 + 40);
        }
        v9 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * (double)a2;
        if (!(v9 > 0.0)) {
            v10 = -0.5;
        } else {
            v10 = 0.5;
        }
        v4 = (uint32_t)sub_14102a590(v1, a3, f64_to_i32_trunc(v10 + v9), v5);
        v11 = v5->f0x14_32;
        v5->f0x14_32 = v11 - 1;
        if (v11 == 1) {
            VCALL(v5, 3)(v5) /* likely */;
        }
    }
L_b18:
    sub_14104dcc0(&local_40);
    v12 = *(ptr_u *)&local_58[8];
    if (v12 != NULL) {
        sub_14104e960(v12);
    }
    return v4;
}
