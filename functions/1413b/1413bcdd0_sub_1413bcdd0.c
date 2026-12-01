/* sub_1413bcdd0 @ 0x1413bcdd0
 * 257 bytes, 19 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bce02 EnterCriticalSection (import)
 *   0x1413bce2e sub_1413b7550
 *   0x1413bce7a sub_14135f680
 *   0x1413bce8d sub_14137b5a0
 *   0x1413bceb2 LeaveCriticalSection (import)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413bcdd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413bcdd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413bcdd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[144];
    uint64_t f0x178_64; /* struct s_1413bcdd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcdd0_0) == 384, "");

struct s_1413bcdd0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14137b5a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcdd0_1) == 16, "");

struct s_1413bcdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcdd0_32) == 16, "");

struct s_1413bcdd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcdd0_33) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bcdd0 sub_1413bcdd0 (257 bytes)
// likely: the result (heuristic)
int8_t sub_1413bcdd0(struct s_1413bcdd0_0 *a1, struct s_1413bcdd0_1 *a2, void *a3)
{
    struct s_1413bcdd0_0 *v1;
    struct s_1413bcdd0_32 *v2;
    void *v3;
    int64_t v4;
    uint64_t v5, v8;
    uint8_t v6;
    struct s_1413bcdd0_33 *v7;
    struct s_14135f680_0 *v9;
    struct s_14137b5a0_0 *v10;
    uint128_t local_18;

    if ((int32_t)a1->f0xe4_32 > 1) {
        v1 = NULL;
    } else {
        EnterCriticalSection((void *)a1 + 328) /* likely */;
        v1 = a1;
    }
    v2 = (struct s_1413bcdd0_32 *)a1->f0x178_64;
    if (v2 == NULL) {
        local_18 = 0;
        v3 = NULL;
        v4 = 0;
    } else {
        v5 = *(uint32_u *)a3;
        v4 = sub_1413b7550((void *)a1 + 376, a3, ((v5 >> 8) ^ v5) & v2->f0x8_64);
        if (v4 > -1) {
            v3 = (void *)a1 + 376;
        } else {
            local_18 = 0;
            v3 = NULL;
            v4 = 0;
        }
    }
    if (v3 == NULL) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)v3;
        if (v7 == NULL) {
            v6 = 0;
        } else if (v4 > (int64_t)v7->f0x8_64) {
            v6 = 0;
        } else {
            v8 = ((v4 + 1) << 5) + (uint64_t)v7;
            if (*(uint32_u *)v8 == 0) {
                v9 = *(ptr_u *)(v8 + 8);
                if (v9 != NULL) {
                    sub_14135f680(v9);
                }
            }
            if (a2->f0x0_32 == 0) {
                v10 = (struct s_14137b5a0_0 *)a2->f0x8_64;
                if (v10 != NULL) {
                    sub_14137b5a0(v10);
                }
            }
            a2->f0x0_32 = *(uint32_u *)v8;
            a2->f0x8_64 = *(uint64_u *)(v8 + 8);
            v6 = 1;
        }
    }
    if (v1 != NULL) {
        LeaveCriticalSection((void *)v1 + 328) /* likely */;
    }
    return v6;
}
