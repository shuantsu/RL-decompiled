/* sub_1413bb550 @ 0x1413bb550
 * 268 bytes, 8 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bb589 EnterCriticalSection (import)
 *   0x1413bb59f sub_1413be740
 *   0x1413bb5d0 sub_141375120
 *   0x1413bb5e7 sub_1413806e0
 *   0x1413bb62c sub_1413b5940
 *   0x1413bb63d LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413bb550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413be740_2; /* likely: accessed elsewhere (types.h) */

struct s_1413bb550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[152];
    uint64_t f0x180_64; /* struct s_1413bb550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb550_0) == 392, "");

struct s_1413bb550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb550_32) == 16, "");

// 0x1413bb550 sub_1413bb550 (268 bytes)
// likely: that there is no result (heuristic)
void sub_1413bb550(struct s_1413bb550_0 *a1, void *a2, uint64_t a3, struct s_1413be740_2 *a4)
{
    struct s_1413bb550_0 *v1;
    uint64_t v2, v5, v6;
    int64_t v3;
    void *v4, *v7;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0xe4_32 > 1) {
        v1 = NULL;
    } else {
        EnterCriticalSection((void *)a1 + 328) /* likely */;
        v1 = a1;
    }
    sub_1413be740((void *)a1 + 384, a2, a4);
    v2 = a1->f0x180_64;
    shadow_0 = (uint64_t)a2;
    if (v2 == 0) {
        *(uint128_u *)local_28 = 0;
        v3 = *(uint64_u *)&local_28[8];
        v4 = *(ptr_u *)local_28;
    } else {
        v5 = *(uint64_u *)a2 & 0xfffffffffffffffc;
        v6 = sub_141375120(v5 + 12, *(uint64_u *)v5 & 0x7fffffffffffffff, 5381);
        v3 = sub_1413806e0((void *)a1 + 384, &shadow_0, *(uint64_u *)(a1->f0x180_64 + 8) & v6);
        if (v3 > -1) {
            v4 = (void *)a1 + 384;
        } else {
            *(uint128_u *)local_28 = 0;
            v3 = *(uint64_u *)&local_28[8];
            v4 = *(ptr_u *)local_28;
        }
    }
    *(uint64_u *)local_28 = a3;
    *(uint64_u *)&local_28[8] = *(uint64_u *)v4 + ((v3 * 5 + 4) << 3);
    v7 = (void *)a1 + 392;
    sub_1413b5940(v7, v7, local_28);
    if (v1 != NULL) {
        LeaveCriticalSection((void *)v1 + 328) /* likely */;
    }
    return;
}
