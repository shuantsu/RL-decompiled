/* sub_141377ea0 @ 0x141377ea0
 * 693 bytes, 36 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141377ea9 sub_1413789d0
 *   0x141377ee2 EnterCriticalSection (import)
 *   0x141377eeb sub_141379890
 *   0x141377f40 sub_141378440
 *   0x141377f54 sub_1413778a0
 *   0x141377f66 (indirect)
 *   0x141377fd2 (indirect)
 *   0x141377fe4 sub_1413774f0
 *   0x141377ff8 sub_141378880
 *   0x1413780bf (indirect)
 *   0x14137812b (indirect)
 *   0x141378138 LeaveCriticalSection (import)
 * structure: 19 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141377ea0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141377ea0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141377ea0_33 * */
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* struct s_141377ea0_39 * */
    uint8_t _pad_0x88[10];
    uint8_t f0x92_8;
    uint8_t _pad_0x93[1];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[51];
    uint64_t f0xc8_64; /* struct s_141377ea0_32 * */
    uint64_t f0xd0_64; /* struct s_141377ea0_32 * */
    uint64_t f0xd8_64; /* struct s_141377ea0_36 * */
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377ea0_0) == 248, "");

struct s_141377ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141377ea0_34 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141377ea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377ea0_32) == 48, "");

struct s_141377ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141377ea0_33 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_141377ea0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377ea0_33) == 40, "");

struct s_141377ea0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141377ea0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377ea0_34) == 16, "");

struct s_141377ea0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141377ea0_35 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377ea0_35) == 12, "");

struct s_1413774f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141377ea0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141377ea0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377ea0_36) == 48, "");

struct s_141377ea0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141377ea0_37 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377ea0_37) == 12, "");

struct s_141377ea0_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141377ea0_38) == 24, "");

struct s_141377ea0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141377ea0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377ea0_39) == 24, "");

// 0x141377ea0 sub_141377ea0 (693 bytes)
// likely: the result (heuristic)
int8_t sub_141377ea0(struct s_141377ea0_0 *a1)
{
    uint64_t v1, v21, v23, v24, v25;
    struct s_141377ea0_32 *v2, *v6, *v7, *v15;
    void *v3, *v8, *v11, *v13, *v19, *v22;
    struct s_141377ea0_33 *v4;
    struct s_141377ea0_34 *v5;
    struct s_141377ea0_35 *v9;
    uint32_t v10, v12, v18, v26;
    struct s_1413774f0_0 *v14;
    struct s_141377ea0_36 *v16;
    struct s_141377ea0_37 *v17;
    struct s_141377ea0_38 *v20;
    struct s_141377ea0_39 *v27;

    sub_1413789d0(a1);
    if (a1->f0x94_8 != 0) {
        return 0;
    }
    v1 = a1->f0x70_64 + 16;
    EnterCriticalSection(v1) /* likely */;
    sub_141379890(a1);
    v2 = (struct s_141377ea0_32 *)a1->f0xc8_64;
    v3 = (void *)a1 + 32;
    v4 = (struct s_141377ea0_33 *)a1->f0x28_64;
    while (v4 != v3) {
        v5 = (struct s_141377ea0_34 *)v4->f0x20_64;
        v5->f0x0_64 = v2->f0x18_64;
        v5->f0x8_64 = (uint64_t)&v2->f0x18_64;
        *(ptr_u *)(v2->f0x18_64 + 8) = v5;
        v2->f0x18_64 = (uint64_t)v5;
        v4 = (struct s_141377ea0_33 *)v4->f0x8_64;
    }
    v6 = (struct s_141377ea0_32 *)a1->f0xd0_64;
    if (v6 != NULL) {
        sub_141378440(v2, v6);
        v7 = (struct s_141377ea0_32 *)a1->f0xd0_64;
        if (v7 != NULL) {
            sub_1413778a0(v7);
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v7) /* likely */;
        }
    }
    a1->f0xf0_64 = a1->f0xe8_64;
    a1->f0xd0_64 = (uint64_t)v2;
    v9 = (struct s_141377ea0_35 *)v2->f0x28_64;
    while (v9 != NULL) {
        if (v9->f0x8_32 == 0) goto continue_141377fbb;
        v10 = 0;
        do {
            v11 = *(ptr_u *)((void *)v9 + (((uint64_t)v10 + 1) << 4));
            if (v11 != NULL) {
                *(uint64_u *)v11 = 0;
            }
            v12 = v10 + 1;
            v10 = v12;
        } while (v10 < v9->f0x8_32);
    continue_141377fbb:
        v9 = (struct s_141377ea0_35 *)v9->f0x0_64;
    }
    v13 = (void *)a1->f0x0_64;
    v14 = (struct s_1413774f0_0 *)VCALL(v13, 10)(v13, 160, 0) /* likely */;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        v15 = (struct s_141377ea0_32 *)sub_1413774f0(v14, a1, a1->f0x0_64);
    }
    sub_141378880((void *)a1 + 16, v15);
    a1->f0xe8_64 = a1->f0xe8_64 + 1;
    v16 = (struct s_141377ea0_36 *)a1->f0xd8_64;
    a1->f0xc8_64 = (uint64_t)v15;
    if (v16 != NULL) {
        v17 = (struct s_141377ea0_37 *)v16->f0x28_64;
        while (v17 != NULL) {
            if (v17->f0x8_32 == 0) goto continue_b29;
            v18 = 0;
            do {
                v19 = (void *)v17 + (((uint64_t)v18 + 1) << 4);
                v20 = *(ptr_u *)v19;
                if (v20 == NULL || (uint8_t)(*(uint32_u *)(v19 + 8) >> 31) != 0) goto continue_b28;
                v21 = (uint64_t)v20 & 0xfffffffffffff000;
                v22 = *(ptr_u *)(v21 + 40);
                v23 = (uint64_t)(uint32_t)((int64_t)((uint64_t)v20 - v21 - 56) / 56) << 3;
                v24 = *(uint64_u *)(v22 + 32) + v23 + 40;
                v25 = *(uint64_u *)v24 & 0xfffffffffffffffe;
                if (*(uint64_u *)(v22 + v23 + 40) == v25) {
                    VCALL(v25, 2)(v25, v20->f0x10_64 & 0xfffffffffffffffe, v22) /* likely */;
                    *(uint64_u *)v24 = ((v20->f0x10_32 ^ *(uint32_u *)v24) & 1) ^ v20->f0x10_64;
                }
            continue_b28:
                v26 = v18 + 1;
                v18 = v26;
            } while (v18 < v17->f0x8_32);
        continue_b29:
            v17 = (struct s_141377ea0_37 *)v17->f0x0_64;
        }
    }
    v27 = (struct s_141377ea0_39 *)a1->f0x80_64;
    a1->f0x92_8 = 1;
    while ((uint64_t)v27 != ((uint64_t)a1 == 0xffffffffffffff88 ? 0 : (uint64_t)&a1->f0x70_64)) {
        VCALL(v27, 1)(v27) /* likely */;
        v27 = (struct s_141377ea0_39 *)v27->f0x10_64;
    }
    LeaveCriticalSection(v1) /* likely */;
    return 1;
}
