/* sub_1413f6650 @ 0x1413f6650
 * 245 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f667b EnterCriticalSection (import)
 *   0x1413f669b sub_14135f680
 *   0x1413f66c3 sub_14135f680
 *   0x1413f66ea sub_14137b5a0
 *   0x1413f6710 sub_14137b5a0
 *   0x1413f6723 sub_14137b5a0
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f6650(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413bccb0_1 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413f6650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6650_0) == 24, "");

struct s_1413f6650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14137b5a0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6650_1) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f6650 sub_1413f6650 (245 bytes)
// likely: that there is no result (heuristic)
void sub_1413f6650(struct s_1413f6650_0 *a1, struct s_1413f6650_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_14135f680_0 *v2;
    uint64_t v3, v5, v7;
    uint32_t v4;
    struct s_14135f680_0 *v6;
    struct s_14137b5a0_0 *v8;
    struct s_14137b5a0_0 *v9;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1 + 24;
    shadow_2 = 0;
    EnterCriticalSection(v1) /* likely */;
    if (a3 >= a1->f0x8_32) {
        v2 = (struct s_14135f680_0 *)local_38;
        *(uint128_u *)local_28 = 0;
        v3 = (uint64_t)local_28;
        v4 = 2;
    } else {
        v5 = ((uint64_t)a3 << 4) + a1->f0x10_64;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            sub_14135f680(v6);
        }
        v2 = *(ptr_u *)v5;
        v7 = *(uint64_u *)(v5 + 8);
        local_38 = (uint64_t)v2;
        local_30 = v7;
        if (v2 == NULL) {
            v3 = (uint64_t)&local_38;
            v4 = 1;
        } else {
            sub_14135f680(v2);
            v3 = (uint64_t)&local_38;
            v4 = 1;
        }
    }
    v8 = (struct s_14137b5a0_0 *)a2->f0x0_64;
    if (v8 != NULL) {
        sub_14137b5a0(v8);
    }
    a2->f0x0_64 = *(uint64_u *)v3;
    a2->f0x8_64 = *(uint64_u *)(v3 + 8);
    if (((uint8_t)v4 & 2) != 0) {
        v9 = *(ptr_u *)local_28;
        v4 = v4 & 0xfffffffd;
        if (v9 != NULL) {
            sub_14137b5a0(v9);
        }
    }
    if (((uint8_t)v4 & 1) != 0 && v2 != NULL) {
        sub_14137b5a0(v2);
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
