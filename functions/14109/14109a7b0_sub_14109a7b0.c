/* sub_14109a7b0 @ 0x14109a7b0
 * 277 bytes, 18 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109a817 sub_14109b3a0
 *   0x14109a837 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109a847 sub_141022bf0
 *   0x14109a876 sub_141022fb0
 *   0x14109a899 sub_1410839f0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109a7b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109a530_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14109a7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a7b0_0) == 284, "");

struct s_14109a7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a7b0_32) == 44, "");

// 0x14109a7b0 sub_14109a7b0 (277 bytes)
// likely: the result (heuristic)
int32_t sub_14109a7b0(struct s_14109a7b0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint64_t v2, v3;
    struct s_14109a7b0_32 *v4, *v5, *v6;
    uint128_t local_38;

    v1 = (void *)a1->f0xe0_64;
    v2 = ((uint64_t)a1->f0xe8_32 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 16;
            if ((uint64_t)v1 == v2) break;
        }
    }
    v3 = (uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 == 0) {
        v3 = sub_14109b3a0((void *)a1 + 224, a2);
        if (v3 == 0) {
            return 52;
        }
        v4 = (struct s_14109a7b0_32 *)AK__MemoryMgr__Malloc(2, 48) /* likely */;
        if (v4 != NULL) {
            sub_141022bf0(v4);
            v4->f0x28_32 = 0;
        }
        *(ptr_u *)v3 = v4;
    }
    v5 = *(ptr_u *)v3;
    if (v5 == NULL) {
        sub_1410839f0((void *)a1 + 224, a2);
    } else {
        local_38 = *(uint128_u *)a4;
        sub_141022fb0(v5, a3, &local_38);
        v6 = *(ptr_u *)v3;
        if (v6->f0x1a_16 != 16) {
            v6->f0x28_32 = a1->f0x118_32;
        }
    }
    if (*(uint64_u *)v3 != 0) {
        return 1;
    }
    return 52;
}
