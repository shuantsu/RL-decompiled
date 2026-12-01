/* sub_14109a710 @ 0x14109a710
 * 152 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109a72b sub_14109b3a0
 *   0x14109a747 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109a757 sub_141022bf0
 *   0x14109a76b sub_141022d80
 *   0x14109a77e sub_1410839f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109a710(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109a530_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14109a710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a710_32) == 44, "");

// 0x14109a710 sub_14109a710 (152 bytes)
// likely: the result (heuristic)
int32_t sub_14109a710(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_14109a710_32 *v3;

    v1 = a1 + 224;
    v2 = sub_14109b3a0(v1, a2);
    if (v2 == 0) {
        return 52;
    }
    v3 = (struct s_14109a710_32 *)AK__MemoryMgr__Malloc(2, 48) /* likely */;
    if (v3 == NULL) {
        *(uint64_u *)v2 = 0;
        sub_1410839f0(v1, a2);
    } else {
        sub_141022bf0(v3);
        v3->f0x28_32 = 0;
        *(ptr_u *)v2 = v3;
        sub_141022d80(v3, a2);
    }
    if (*(uint64_u *)v2 != 0) {
        return 1;
    }
    return 52;
}
