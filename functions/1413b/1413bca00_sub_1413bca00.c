/* sub_1413bca00 @ 0x1413bca00
 * 171 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bca3d EnterCriticalSection (import)
 *   0x1413bca59 sub_1413b7410
 *   0x1413bca8d LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413bca00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bca00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bca00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bca00_0) == 64, "");

struct s_1413bca00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bca00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bca00_32) == 32, "");

struct s_1413bca00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bca00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bca00_33) == 72, "");

struct s_1413bca00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[160];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bca00_34) == 400, "");

// 0x1413bca00 sub_1413bca00 (171 bytes)
// likely: the result (heuristic)
void *sub_1413bca00(struct s_1413bca00_0 *a1, void *a2)
{
    struct s_1413bca00_33 *v1;
    struct s_1413bca00_34 *v2;
    void *v3;
    int64_t v4;
    uint64_t v5;

    v1 = *(ptr_u *)(a1->f0x38_64 + 24);
    v2 = (struct s_1413bca00_34 *)v1->f0x40_64;
    if ((int32_t)v2->f0xe4_32 > 1) {
        v2 = NULL;
    } else {
        EnterCriticalSection((void *)v2 + 328, a2, v1) /* likely */;
    }
    v3 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x38_64 + 24) + 64) + 392);
    v4 = sub_1413b7410(v3, a2);
    if (v4 < 0) {
        v5 = 0;
    } else {
        v5 = ((v4 + 1) << 5) + *(uint64_u *)v3;
    }
    if (v2 != NULL) {
        LeaveCriticalSection((void *)v2 + 328) /* likely */;
    }
    return (void *)(v5 == 0 ? 0 : v5 + 8);
}
