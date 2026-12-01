/* sub_1410499d0 @ 0x1410499d0
 * 121 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141049a06 sub_14100bd70
 *   0x141049a13 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410499d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410499d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410499d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410499d0_0) == 16, "");

struct s_1410499d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410499d0_32) == 32, "");

// 0x1410499d0 sub_1410499d0 (121 bytes)
void sub_1410499d0(struct s_1410499d0_0 *a1)
{
    struct s_1410499d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1410499d0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x8_64 = 0;
        return;
    }
    do {
        v2 = v1->f0x18_64;
        a1->f0x8_64 = v2 == 0 ? 0 : v2;
        v1->f0x18_64 = 0;
        sub_14100bd70(v1);
        AK__MemoryMgr__Free(5) /* likely */;
        v1 = (struct s_1410499d0_32 *)a1->f0x8_64;
    } while (v1 != NULL);
    a1->f0x8_64 = 0;
    return;
}
