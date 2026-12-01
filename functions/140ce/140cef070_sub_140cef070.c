/* sub_140cef070 @ 0x140cef070
 * 509 bytes, 24 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cef08a sub_140ce8af0
 *   0x140cef13f (indirect)
 *   0x140cef181 (indirect)
 *   0x140cef211 (indirect)
 *   0x140cef242 sub_140ceeee0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fcfb8 g_1424fcfb8 read 8
 * interface:
 *   signature: i32@rax sub_140cef070(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cee0a0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140cef070_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef070_2) == 8, "");

struct s_140cef070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[188];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[12];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[288];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef070_0) == 568, "");

struct s_140cef070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64; /* struct s_140cef070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef070_32) == 128, "");

struct s_140cef070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef070_33) == 300, "");

struct s_140cef070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef070_34) == 112, "");

struct s_140cef070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cef070_35) == 112, "");

// 0x140cef070 sub_140cef070 (509 bytes)
// likely: the result (heuristic)
int32_t sub_140cef070(struct s_140cef070_0 *a1, uint32_t a2, struct s_140cef070_2 *a3, uint32_t a4, uint32_t a5)
{
    struct s_140cef070_32 *v1;
    uint64_t v2, v3, v8;
    int32_t v4, v7, v9, v12;
    struct s_140cef070_34 *v5;
    void *v6, *v11, *v18;
    struct s_140cef070_35 *v10;
    bool v13;
    uint32_t v14, v17, v19;
    uint128_t v15, v16;
    uint32_t local_78;
    uint8_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_34;

    v1 = (struct s_140cef070_32 *)sub_140ce8af0(a1, a2);
    if (v1 == NULL || a1->f0x108_64 == 0) {
        return 0;
    }
    if ((*(uint32_u *)(v1->f0x78_64 + 296) & 0x20000) != 0) {
        return 0;
    }
    v2 = a3->f0x0_64;
    a1->f0x230_64 = v2;
    local_74 = 0;
    local_78 = 1;
    local_68 = 0;
    local_70 = v_sitof32x4((uint128_t)(uint32_t)v2);
    local_60 = 0;
    local_6c = v_sitof32x4((uint128_t)(uint32_t)(v2 >> 32));
    if ((int32_t)a1->f0x30_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0x28_64);
            if (v5->f0x5c_32 != 0 && v5->f0x6c_32 != 0) {
                v6 = (void *)v5->f0x40_64;
                VCALL(v6, 35)(v6, &local_78) /* likely */;
            }
            v7 = v4 + 1;
            v3 = v3 + 8;
            v4 = v7;
        } while (v4 < (int32_t)a1->f0x30_32);
    }
    if ((int32_t)a1->f0xf8_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + a1->f0xf0_64);
            if (v10->f0x5c_32 != 0 && v10->f0x6c_32 != 0) {
                v11 = (void *)v10->f0x40_64;
                VCALL(v11, 35)(v11, &local_78) /* likely */;
            }
            v12 = v9 + 1;
            v8 = v8 + 8;
            v9 = v12;
        } while (v9 < (int32_t)a1->f0xf8_32);
    }
    v13 = a4 == 0;
    if (v13) {
        v14 = 10;
    } else {
        v14 = (uint32_t)(a4 != 3) + 11;
    }
    v15 = a3->f0x0_32;
    v16 = a3->f0x4_32;
    local_58 = v14;
    v17 = a5;
    local_54 = 0;
    local_40 = 0;
    local_48 = v17;
    local_44 = 0x3f800000;
    local_38 = 0;
    local_34 = 0;
    local_50 = v_sitof32x4(v15);
    local_4c = v_sitof32x4(v16);
    v18 = (void *)v1->f0x40_64;
    VCALL(v18, 35)(v18, &local_58) /* likely */;
    if (v13) {
        v19 = 0;
    } else {
        v19 = a4 - 3 < 2 ? (uint32_t)1 : 2;
    }
    return sub_140ceeee0(a1, a2, *(uint64_u *)&g_1424fcfb8, v19);
}
