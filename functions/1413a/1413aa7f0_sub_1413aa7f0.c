/* sub_1413aa7f0 @ 0x1413aa7f0
 * 532 bytes, 15 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aa816 EnterCriticalSection (import)
 *   0x1413aa81f LeaveCriticalSection (import)
 *   0x1413aa857 sub_14144ccd0
 *   0x1413aa89a class_142009098::class_142009098
 *   0x1413aa8ba EnterCriticalSection (import)
 *   0x1413aa8da LeaveCriticalSection (import)
 *   0x1413aa922 sub_1413ab060
 *   0x1413aa942 sub_14144cde0
 *   0x1413aa9e5 memcpy (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413aa7f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x30_64, f0x78_64, f0x80_64, f0xc0_8, f0xc1_8, f0xc8_64 */

struct s_1413aa7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2224];
    uint64_t f0x8b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa7f0_0) == 2232, "");

struct s_1413aa7f0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa7f0_3) == 64, "");

struct s_1413aa7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1770];
    uint8_t f0x6ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aa7f0_32) == 1771, "");

// 0x1413aa7f0 sub_1413aa7f0 (532 bytes)
// likely: the result (heuristic)
void *sub_1413aa7f0(struct s_1413aa7f0_0 *a1, void *a2, struct class_142009098 *a3, struct s_1413aa7f0_3 *a4)
{
    void *v1, *v4, *v12;
    uint64_t v2, v3, v5, v11, v15;
    struct class_142009098 *v6;
    uint32_t v7, v8;
    struct class_142009098 *v9;
    struct s_1413aa7f0_32 *v10;
    uint128_t v13;
    uint8_t v14;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (void *)a1 + 2184;
    EnterCriticalSection(v1) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    v2 = 0xffffffffffffffff;
    for (;;) {
        v3 = v2 + 1;
        if (*(uint8_t *)(a2 + v3) != 0) {
            v2 = v3;
        } else {
            break;
        }
    }
    v4 = (void *)a1 + 560;
    v5 = (v2 + 2121) & 0xffffffffffffffe0;
    local_40 = (uint64_t)v4;
    v6 = (struct class_142009098 *)sub_14144ccd0(v4, v5);
    if (v6 == NULL) {
        return (void *)v6;
    }
    v7 = a4->f0x0_32;
    v8 = (v7 & 2) << 3;
    v9 = (struct class_142009098 *)class_142009098__ctor(v6);
    if ((uint64_t)v6 == 0xffffffffffffff28) {
        v10 = NULL;
    } else {
        v11 = a4->f0x38_64;
        local_48 = v11;
        EnterCriticalSection(v1) /* likely */;
        if (v11 != 0) {
            a1 = *(ptr_u *)(a1->f0x8b0_64 + (v11 << 3) - 8);
        }
        LeaveCriticalSection(v1) /* likely */;
        v10 = (struct s_1413aa7f0_32 *)sub_1413ab060((void *)v6 + 216, a1, v9, (uint16_t)(((uint8_t)v7 & 4) != 0 ? v8 : v8 | 0x20), a4->f0x8_64, a4->f0x10_64, a4->f0x18_64, a4->f0x20_64, a4->f0x28_64);
    }
    if (v10->f0x6ea_8 != 0) {
        v12 = (void *)v6 + 2088;
        v9->f0x18_64 = v5;
        v9->f0x20_32 = 1;
        v9->f0x30_64 = 0;
        *(uint128_u *)((void *)v9 + 56) = *(uint128_u *)a4;
        *(uint128_u *)((void *)v9 + 72) = *(uint128_u *)&a4->f0x10_64;
        *(uint128_u *)((void *)v9 + 88) = *(uint128_u *)&a4->f0x20_64;
        v13 = *(uint128_u *)((void *)a4 + 48);
        v9->f0x78_64 = (uint64_t)a3;
        v9->f0x80_64 = (uint64_t)v12;
        *(uint128_u *)((void *)v9 + 104) = v13;
        v9->f0xc0_8 = ~a4->f0x0_8 & 1;
        v14 = ~(uint8_t)(a4->f0x0_32 >> 4);
        v9->f0xc8_64 = (uint64_t)v10;
        v9->f0xc1_8 = v14 & 1;
        v15 = 0xffffffffffffffff;
        for (;;) {
            if (*(uint8_t *)(a2 + v15 + 1) != 0) {
                v15 = v15 + 1;
            } else {
                break;
            }
        }
        memcpy(v12, a2, v15 + 2) /* likely */;
    } else {
        sub_14144cde0(v4, v6, v5);
        v9 = NULL;
    }
    return (void *)v9;
}
