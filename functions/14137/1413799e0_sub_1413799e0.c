/* sub_1413799e0 @ 0x1413799e0
 * 456 bytes, 27 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141379a0c EnterCriticalSection (import)
 *   0x141379a32 sub_141379270
 *   0x141379a3a sub_141379ce0
 *   0x141379a66 (indirect)
 *   0x141379a7d sub_14135e2b0
 *   0x141379ac1 (indirect)
 *   0x141379b41 (indirect)
 *   0x141379b6f (indirect)
 *   0x141379b85 LeaveCriticalSection (import)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413799e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1413799e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* struct s_1413799e0_32 * */
    uint8_t _pad_0x88[8];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t _pad_0x92[1];
    uint8_t f0x93_8;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[59];
    uint64_t f0xd0_64; /* struct s_1413799e0_33 * */
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413799e0_0) == 264, "");

struct s_1413799e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413799e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413799e0_32) == 24, "");

struct s_1413799e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413799e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413799e0_33) == 40, "");

struct s_1413799e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413799e0_34 * */
    uint64_t f0x10_64; /* struct s_1413799e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413799e0_34) == 24, "");

struct s_1413799e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413799e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413799e0_35) == 48, "");

// 0x1413799e0 sub_1413799e0 (456 bytes)
// likely: the result (heuristic)
int8_t sub_1413799e0(struct s_1413799e0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1413799e0_32 *v1, *v5, *v6, *v13;
    uint64_t v2, v7, v12;
    bool v3, v8;
    uint8_t v4;
    struct s_1413799e0_33 *v9;
    struct s_1413799e0_34 *v10;
    struct s_1413799e0_35 *v11;

    v1 = (struct s_1413799e0_32 *)(uint64_t)a4;
    v2 = a1->f0x70_64 + 16;
    EnterCriticalSection(v2) /* likely */;
    v3 = a4 != 1;
    if (!v3 && a1->f0x91_8 != 0) {
        v4 = 1;
        LeaveCriticalSection(v2) /* likely */;
        return v4;
    }
    if (a1->f0x94_8 != 0) {
        sub_141379270(a1);
        sub_141379ce0(a1);
        v5 = (struct s_1413799e0_32 *)a1->f0x80_64;
        v6 = NULL;
        while ((uint64_t)v5 != ((uint64_t)a1 == 0xffffffffffffff88 ? 0 : (uint64_t)&a1->f0x70_64)) {
            v6 = (struct s_1413799e0_32 *)v5->f0x10_64;
            VCALL(v5, 2)(v5, a3) /* likely */;
            v5 = v6;
        }
        a1->f0x93_8 = 0;
        v4 = 0;
        LeaveCriticalSection(v2) /* likely */;
        return v4;
    }
    v7 = sub_14135e2b0();
    if (a1->f0x8_64 != v7) {
        a1->f0x90_8 = 1;
    }
    v8 = a3 == NULL;
    if (!v8 && !v3) {
        a1->f0x91_8 = a4;
    }
    v9 = (struct s_1413799e0_33 *)a1->f0xd0_64;
    if (v9 != NULL) {
        v10 = (struct s_1413799e0_34 *)v9->f0x20_64;
        for (; (uint64_t)v10 != (uint64_t)v9 + 24; v10 = v10->f0x8_64) {
            v11 = (struct s_1413799e0_35 *)v10->f0x10_64;
            if (v11 != NULL) {
                v11->f0x28_64 = (uint64_t)v10;
            }
        }
        v12 = a1->f0xd0_64;
        a1->f0xe0_64 = a1->f0xd8_64;
        a1->f0x100_64 = a1->f0xf8_64;
        a1->f0xf8_64 = a1->f0xf0_64;
        a1->f0xd8_64 = v12;
        a1->f0xd0_64 = 0;
        if (!v8) {
            *(uint64_u *)a2 = v12;
            VCALL(a3, 1)(a3, a1, 1) /* likely */;
        }
        v13 = (struct s_1413799e0_32 *)a1->f0x80_64;
        v1 = NULL;
        while ((uint64_t)v13 != ((uint64_t)a1 == 0xffffffffffffff88 ? 0 : (uint64_t)&a1->f0x70_64)) {
            v1 = (struct s_1413799e0_32 *)v13->f0x10_64;
            VCALL(v13, 2)(v13, a3) /* likely */;
            v13 = v1;
        }
        a1->f0x93_8 = 0;
    } else if (!v8) {
        VCALL(a3, 1)(a3, a1, 0) /* likely */;
    }
    v4 = 1;
    LeaveCriticalSection(v2) /* likely */;
    return v4;
}
