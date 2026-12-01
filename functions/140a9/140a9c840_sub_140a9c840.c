/* sub_140a9c840 @ 0x140a9c840
 * 581 bytes, 25 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9c8af sub_1402d86e0
 *   0x140a9c93f sub_140a69120
 *   0x140a9c9b2 sub_1402d86e0
 *   0x140a9c9df (indirect)
 *   0x140a9c9f2 (indirect)
 *   0x140a9ca0b sub_140a975c0
 *   0x140a9ca52 (indirect)
 *   0x140a9ca67 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a9c840(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a9c840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a9c840_32 * */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[144];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c840_0) == 324, "");

struct s_140a9c840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24032];
    uint32_t f0x5de0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c840_32) == 24036, "");

struct s_140a9c840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c840_33) == 28, "");

struct s_140a9c840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[84];
    uint8_t f0x150_8;
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c840_34) == 338, "");

struct s_140a9c840_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140a9c840_36 * */
            uint8_t _pad_0x8[1228];
            uint64_t f0x4d4_64;
            uint8_t _pad_0x4dc[36];
            uint32_t f0x500_32;
            uint8_t f0x504_8;
            uint8_t _pad_0x505[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1284];
            uint32_t f0x504_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c840_35) == 1288, "");

struct s_140a9c840_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c840_36) == 337, "");

struct s_140a9c840_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c840_37) == 440, "");

struct s_140a9c840_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c840_38) == 440, "");

// 0x140a9c840 sub_140a9c840 (581 bytes)
// likely: that there is no result (heuristic)
void sub_140a9c840(struct s_140a9c840_0 *a1, uint32_t a2)
{
    struct s_140a9c840_32 *v1;
    int32_t v2, v10;
    uint64_t v3, v9, v14;
    struct s_140a9c840_34 *v4;
    uint8_t v5;
    float v6, v7, v8;
    void *v11, *v15, *v16, *v17, *v18;
    int64_t v12;
    struct s_140a9c840_35 *v13;
    uint8_t local_48[16];
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x140_32 == 0) {
        return;
    }
    if (a2 != 1) {
        return;
    }
    v1 = (struct s_140a9c840_32 *)a1->f0x0_64;
    *(ptr_u *)local_48 = (void *)v1 + 0x5db8;
    *(uint32_u *)&local_48[8] = 0;
    *(uint32_u *)&local_48[12] = 1;
    *(ptr_u *)local_38 = (void *)v1 + 0x5dc8;
    *(uint32_u *)local_30 = 0xffffffff;
    *(uint32_u *)&local_30[4] = 0;
    local_28 = 0;
    if (v1->f0x5de0_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_48[8]);
        v2 = *(uint32_u *)&local_30[4];
    }
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(*(uint64_u *)local_38 + 24)) break;
        v3 = *(uint64_u *)*(uint64_u *)local_48 + (int64_t)v2 * 80;
        v4 = *(ptr_u *)v3;
        v5 = v4->f0x150_8;
        if (v5 != 3 && ((v5 - 5) & 0xfd) != 0) goto continue_b22;
        if (v4->f0x151_8 != 0) goto continue_b22;
        v6 = *(float_u *)(v3 + 48);
        if (1e-5f > v6 * v6 && (v7 = *(float_u *)(v3 + 52), 1e-5f > v7 * v7)) {
            v8 = *(float_u *)(v3 + 56);
            if (1e-5f > v8 * v8) goto continue_b22;
        }
        if ((uint32_t)sub_140a69120((void *)a1 + 8) == 0) goto continue_b22;
        v9 = a1->f0xa8_64 + (int64_t)(int32_t)v4->f0xf8_32 * 48;
        v10 = *(uint32_u *)(v9 + 24);
        if (v10 < 1) goto continue_b22;
        v11 = *(ptr_u *)(v9 + 16);
        v12 = 0;
        do {
            v13 = *(ptr_u *)v11;
            if (v13->f0x500_32 != 0) goto continue_140a9c990;
            if ((v13->f0x504_8 & 0x20) == 0 || *(uint8_t *)(v13->f0x0_64 + 336) != 3) goto continue_140a9c990;
            if (v13 == NULL) goto continue_b22;
            v14 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 432);
            shadow_0 = 0;
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 153)(v15, 0, v14) /* likely */;
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 155)(v16, 0) /* likely */;
            v13->f0x4d4_64 = 0;
            sub_140a975c0(v13, a1, 1, 0);
            v13->f0x504_32 = v13->f0x504_32 | 1;
            *(uint64_u *)local_48 = 0xffffffff00000000;
            *(uint64_u *)&local_48[8] = 0xffffffffffffffff;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint64_u *)local_30 = 0;
            v17 = *(ptr_u *)&g_1424f43b0;
            VCALL(v17, 63)(v17, *(uint64_u *)(*(uint64_u *)&g_142506988 + 432), 0, local_48) /* likely */;
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 155)(v18, 1) /* likely */;
            return;
        continue_140a9c990:
            v12 = v12 + 1;
            v11 = v11 + 16;
        } while (v12 < v10);
    continue_b22:
        *(uint32_u *)local_30 = *(uint32_u *)local_30 & ~*(uint32_u *)&local_48[12];
        sub_1402d86e0(&local_48[8]);
        v2 = *(uint32_u *)&local_30[4];
    }
    return;
}
