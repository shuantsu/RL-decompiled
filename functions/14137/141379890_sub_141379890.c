/* sub_141379890 @ 0x141379890
 * 330 bytes, 17 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141379964 (indirect)
 *   0x14137998f sub_141379550
 *   0x1413799a1 sub_1413778a0
 *   0x1413799b3 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141379890(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141379890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141379890_32 * */
    uint8_t _pad_0xe8[24];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379890_0) == 272, "");

struct s_141379890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141379890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379890_32) == 48, "");

struct s_141379890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141379890_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379890_33) == 12, "");

struct s_141379890_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379890_34) == 24, "");

struct s_141379890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379890_35) == 32, "");

// 0x141379890 sub_141379890 (330 bytes)
// likely: that there is no result (heuristic)
void sub_141379890(struct s_141379890_0 *a1)
{
    struct s_141379890_32 *v1;
    bool v2;
    struct s_141379890_33 *v3;
    uint32_t v4, v14;
    void *v5, *v8, *v13, *v15;
    struct s_141379890_34 *v6;
    uint64_t v7, v9, v10, v11, v12;

    v1 = (struct s_141379890_32 *)a1->f0xe0_64;
    v2 = v1 == NULL;
    if (v2) {
        return;
    }
    v3 = (struct s_141379890_33 *)v1->f0x28_64;
    while (v3 != NULL) {
        if (v3->f0x8_32 == 0) goto continue_b11;
        v4 = 0;
        do {
            v5 = (void *)v3 + (((uint64_t)v4 + 1) << 4);
            v6 = *(ptr_u *)v5;
            if (v6 == NULL || (uint8_t)(*(uint32_u *)(v5 + 8) >> 31) != 0) goto continue_b10;
            v7 = (uint64_t)v6 & 0xfffffffffffff000;
            v8 = *(ptr_u *)(v7 + 32);
            v9 = (uint64_t)(uint32_t)((int64_t)((uint64_t)v6 - v7 - 56) / 56) << 3;
            v10 = v9 + 40;
            v11 = v10 + *(uint64_u *)(*(uint64_u *)(v7 + 40) + 24);
            if (*(uint64_u *)v11 == (*(uint64_u *)(v8 + v9 + 40) & 0xfffffffffffffffe)) {
                v12 = v10 + (uint64_t)v8;
                *(uint64_u *)v12 = ((v6->f0x10_32 ^ *(uint32_u *)v12) & 1) ^ v6->f0x10_64;
            }
            v13 = *(ptr_u *)v11;
            VCALL(v13, 4)(v13, v10, v7, v6) /* likely */;
        continue_b10:
            v14 = v4 + 1;
            v4 = v14;
        } while (v4 < v3->f0x8_32);
    continue_b11:
        v3 = (struct s_141379890_33 *)v3->f0x0_64;
    }
    sub_141379550(a1, (void *)v1 + 80);
    if (!v2) {
        sub_1413778a0(v1);
        v15 = *(ptr_u *)&g_14251f348;
        VCALL(v15, 12)(v15, v1) /* likely */;
    }
    a1->f0x108_64 = a1->f0x100_64;
    a1->f0xe0_64 = 0;
    return;
}
