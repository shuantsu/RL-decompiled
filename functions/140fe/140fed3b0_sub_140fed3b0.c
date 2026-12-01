/* sub_140fed3b0 @ 0x140fed3b0
 * 206 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fed3e8 sub_140fa1b30
 *   0x140fed419 (indirect)
 *   0x140fed438 sub_140fa1ef0
 *   0x140fed464 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fed3b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fecf70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fed3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed3b0_0) == 88, "");

struct s_140fed3b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed3b0_32) == 24, "");

// 0x140fed3b0 sub_140fed3b0 (206 bytes)
// likely: that there is no result (heuristic)
void sub_140fed3b0(struct s_140fed3b0_0 *a1)
{
    uint64_t v1;
    uint16_t v2;
    struct s_140fed3b0_32 *v3;
    uint32_t v4;
    void *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x48_64;
    if (v1 != v1 + ((uint64_t)a1->f0x50_32 << 3)) {
        do {
            sub_140fa1b30(shadow_0);
            if (v1 == a1->f0x48_64 + ((uint64_t)a1->f0x50_32 << 3)) goto continue_b8;
            v2 = 1;
            while ((uint8_t)v2 != 0) {
                v3 = *(ptr_u *)v1;
                v4 = v3->f0x14_32;
                v3->f0x14_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v3, 3)(v3) /* likely */;
                }
                v1 = v1 + 8;
                if (v1 == a1->f0x48_64 + ((uint64_t)a1->f0x50_32 << 3)) break;
                v2 = v2 + 1;
            }
        continue_b8:
            sub_140fa1ef0(shadow_0) /* likely */;
            v5 = (void *)a1->f0x48_64;
        } while (v1 != (uint64_t)v5 + ((uint64_t)a1->f0x50_32 << 3));
        v1 = (uint64_t)v5;
    }
    if (v1 != 0) {
        a1->f0x50_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x48_64 = 0;
        a1->f0x54_32 = 0;
    }
    return;
}
