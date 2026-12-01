/* sub_140fee0f0 @ 0x140fee0f0
 * 209 bytes, 22 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fee19a void AK::MemoryMgr::Free(int, void*)
 *   0x140fee1a7 void AK::MemoryMgr::Free(int, void*)
 *   0x140fee1af sub_140fece70
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fee0f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fece70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fee0f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fee0f0_32 * */
    uint64_t f0x8_64; /* struct s_140fee0f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee0f0_0) == 16, "");

struct s_140fee0f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee0f0_1) == 16, "");

struct s_140fee0f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fee0f0_32 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee0f0_32) == 28, "");

// 0x140fee0f0 sub_140fee0f0 (209 bytes)
// likely: the result (heuristic)
int32_t sub_140fee0f0(struct s_140fee0f0_0 *a1, struct s_140fee0f0_1 *a2)
{
    struct s_140fee0f0_32 *v1, *v3, *v4, *v5;
    uint64_t v2, v6;
    uint8_t v7;

    v1 = (struct s_140fee0f0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        sub_140fece70(a1);
        return 0;
    }
    v2 = a2->f0x8_64;
    v3 = v1;
    v4 = NULL;
    for (;;) {
        if (v3->f0x8_64 == v2) break;
        v5 = (struct s_140fee0f0_32 *)v3->f0x0_64;
        if (v5 == NULL) {
            sub_140fece70(a1);
            return 0;
        }
        v4 = v3;
        v3 = v5;
    }
    if (v3->f0x14_16 != 0) {
        if (v3->f0x17_8 == 0) {
            v3->f0x17_8 = 1;
            return 2;
        }
        return 1;
    }
    v6 = v3->f0x0_64;
    if (v3 != v1) {
        v4->f0x0_64 = v6;
    } else {
        a1->f0x8_64 = v6;
    }
    if ((uint64_t)v3 == a1->f0x0_64) {
        a1->f0x0_64 = (uint64_t)v4;
    }
    v7 = v3->f0x16_8;
    if (v7 != 0 && (v7 == 1 || (v7 != 2 && v7 != 3 && v7 == 4))) {
        AK__MemoryMgr__Free(v3->f0x18_32) /* likely */;
    }
    AK__MemoryMgr__Free(16) /* likely */;
    sub_140fece70(a1);
    return 0;
}
