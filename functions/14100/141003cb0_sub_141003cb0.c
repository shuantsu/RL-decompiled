/* sub_141003cb0 @ 0x141003cb0
 * 219 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141003d02 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141003d26 sub_14105ff60
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141003cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141003cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141003cb0_33 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_141003cb0_0 * */
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003cb0_0) == 152, "");

struct s_141003cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003cb0_32) == 56, "");

struct s_141003cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003cb0_33) == 56, "");

// 0x141003cb0 sub_141003cb0 (219 bytes)
// likely: that there is no result (heuristic)
void sub_141003cb0(struct s_141003cb0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_141003cb0_0 *v2;
    struct s_141003cb0_32 *v3;
    void *v4, *v5;
    struct s_141003cb0_33 *v6;

    v1 = a1->f0x90_64 & 0xfff800000000;
    for (;;) {
        if (v1 != 0) {
            v2 = a1;
            break;
        }
        v2 = a1;
        a1 = (struct s_141003cb0_0 *)v2->f0x70_64;
        if (a1 == NULL) break;
        v1 = a1->f0x90_64 & 0xfff800000000;
    }
    if (v2->f0x60_64 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v3 = (struct s_141003cb0_32 *)AK__MemoryMgr__Malloc(5, 56) /* likely */;
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0;
        return;
    }
    *(uint128_u *)v3 = 0;
    v4 = (void *)v3 + 16;
    *(uint128_u *)v4 = 0;
    v5 = (void *)v3 + 32;
    *(uint128_u *)v5 = 0;
    v3->f0x30_64 = 0;
    sub_14105ff60(v3);
    v6 = (struct s_141003cb0_33 *)v2->f0x60_64;
    *(uint128_u *)v3 = *(uint128_u *)v6;
    *(uint128_u *)v4 = *(uint128_u *)((void *)v6 + 16);
    *(uint128_u *)v5 = *(uint128_u *)((void *)v6 + 32);
    v3->f0x30_64 = v6->f0x30_64;
    *(ptr_u *)a2 = v3;
    return;
}
