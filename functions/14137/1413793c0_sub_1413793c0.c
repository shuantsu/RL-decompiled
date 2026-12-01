/* sub_1413793c0 @ 0x1413793c0
 * 393 bytes, 11 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137942a (indirect)
 *   0x14137947a (indirect)
 *   0x14137949a EnterCriticalSection (import)
 *   0x1413794a7 sub_141379200
 *   0x1413794b0 LeaveCriticalSection (import)
 *   0x1413794c3 (indirect)
 *   0x1413794d1 sub_141378200
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413793c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413793c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413793c0_32 * */
    uint64_t f0x8_64; /* struct s_1413793c0_0 * */
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64; /* struct s_1413793c0_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413793c0_0) == 56, "");

struct s_1413793c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413793c0_32) == 16, "");

struct s_1413793c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413793c0_35 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_1413793c0_32 * */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_1413793c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413793c0_33) == 88, "");

struct s_1413793c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413793c0_34) == 16, "");

struct s_1413793c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413793c0_35) == 120, "");

// 0x1413793c0 sub_1413793c0 (393 bytes)
// likely: the result (heuristic)
uint64_t sub_1413793c0(struct s_1413793c0_0 *a1)
{
    struct s_1413793c0_32 *v1;
    uint64_t v2, v5, v8, v10, v11;
    int64_t v3;
    struct s_1413793c0_33 *v4;
    void *v6, *v7, *v12;
    struct s_1413793c0_0 *v9;

    v1 = (struct s_1413793c0_32 *)a1->f0x0_64;
    v2 = (uint64_t)a1 & 0xfffffffffffff000;
    v3 = (uint64_t)a1 - v2 - 56;
    v4 = *(ptr_u *)(v2 + 24);
    v5 = ((uint64_t)(uint32_t)(v3 / 56) << 3) + 40;
    v6 = (void *)(v2 + 32);
    v7 = *(ptr_u *)(v5 + *(uint64_u *)v6);
    VCALL(v7, 3)(v7, (int64_t)mulhi_s64((uint64_t)v3, 0x4924924924924925) >> 4) /* likely */;
    if (a1->f0x28_64 != 0) {
        *(uint64_u *)(a1->f0x28_64 + 8) = a1->f0x30_64;
        *(uint64_u *)a1->f0x30_64 = a1->f0x28_64;
        a1->f0x28_64 = 0xffffffffffffffff;
        a1->f0x30_64 = 0xffffffffffffffff;
        a1->f0x30_64 = 0;
        a1->f0x28_64 = 0;
    }
    if (v1 == NULL) {
        v8 = v5 + *(uint64_u *)v6;
        *(uint64_u *)v8 = *(uint64_u *)v8 | 1;
        a1->f0x0_64 = v4->f0x50_64;
        a1->f0x8_64 = (uint64_t)&v4->f0x50_64;
        v9 = (struct s_1413793c0_0 *)v4->f0x50_64;
        v9->f0x8_64 = (uint64_t)a1;
        v4->f0x50_64 = (uint64_t)a1;
    } else {
        VCALL(v7, 4)(v7) /* likely */;
        if ((uint8_t)(v1->f0x8_32 >> 31) == 0) {
            v10 = v5 + *(uint64_u *)v6;
            *(uint64_u *)v10 = *(uint64_u *)v10 | 1;
            a1->f0x0_64 = v4->f0x50_64;
            a1->f0x8_64 = (uint64_t)&v4->f0x50_64;
            *(ptr_u *)(v4->f0x50_64 + 8) = a1;
            v4->f0x50_64 = (uint64_t)a1;
        } else {
            if ((a1->f0x10_8 & 1) != 0) {
                v11 = *(uint64_u *)(v4->f0x10_64 + 112) + 16;
                EnterCriticalSection(v11) /* likely */;
                sub_141379200(v4->f0x10_64, a1);
                LeaveCriticalSection(v11) /* likely */;
            }
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v7) /* likely */;
            sub_141378200(v4->f0x10_64 + 16, a1);
        }
        v1->f0x0_64 = 0;
        v9 = (struct s_1413793c0_0 *)v4->f0x38_64;
        v1->f0x8_64 = (uint64_t)v9;
        v4->f0x38_64 = (uint64_t)v1;
    }
    return (uint64_t)v9;
}
