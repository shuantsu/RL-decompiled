/* sub_140fe32a0 @ 0x140fe32a0
 * 206 bytes, 19 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe32fe void AK::MemoryMgr::Free(int, void*)
 *   0x140fe3358 void AK::MemoryMgr::Free(int, void*)
 * structure: 11 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe32a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe32a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe32a0_0) == 16, "");

struct s_140fe32a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[72];
    uint64_t f0x68_64; /* struct s_140fe32a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe32a0_32) == 112, "");

// 0x140fe32a0 sub_140fe32a0 (206 bytes)
// likely: that there is no result (heuristic)
void sub_140fe32a0(struct s_140fe32a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8;
    void *v2;
    struct s_140fe32a0_32 *v3;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = 0;
        } else {
            v5 = 0;
            for (;;) {
                v6 = v5 + 1;
                if (v6 >= v1) break;
                v3 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3));
                if (v3 != NULL) {
                    v4 = v6;
                    goto L_b6;
                }
                v5 = v6;
            }
            if (v3 == NULL) goto L_b15;
            v4 = v6;
        }
        for (;;) {
        L_b6:
            if (v3->f0x10_64 != 0) {
                v3->f0x18_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                v3->f0x10_64 = 0;
                v3->f0x1c_32 = 0;
            }
            v3 = (struct s_140fe32a0_32 *)v3->f0x68_64;
            if (v3 == NULL) {
                v7 = a1->f0x8_32;
                for (;;) {
                    v8 = v4 + 1;
                    if (v8 >= v7) {
                        v4 = v8;
                        break;
                    }
                    v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v8 << 3));
                    if (v3 != NULL) {
                        v4 = v8;
                        goto L_b6;
                    }
                    v4 = v8;
                }
            }
            if (v3 == NULL) break;
        }
    }
L_b15:
    if (a1->f0x0_64 != 0) {
        a1->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0xc_32 = 0;
    }
    return;
}
