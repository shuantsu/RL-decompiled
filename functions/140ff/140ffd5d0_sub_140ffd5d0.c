/* sub_140ffd5d0 @ 0x140ffd5d0
 * 178 bytes, 14 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffd5f4 (indirect)
 *   0x140ffd60b sub_1410498c0
 *   0x140ffd646 (indirect)
 *   0x140ffd65d (indirect)
 *   0x140ffd667 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffd5d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffd5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140ffd5d0_32 * */
    uint64_t f0xe0_64; /* struct s_140ffd5d0_33 * */
    uint8_t _pad_0xe8[8];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[48];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd5d0_0) == 296, "");

struct s_140ffd5d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd5d0_32) == 33, "");

struct s_140ffd5d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd5d0_33) == 32, "");

// 0x140ffd5d0 sub_140ffd5d0 (178 bytes)
// likely: that there is no result (heuristic)
void sub_140ffd5d0(struct s_140ffd5d0_0 *a1, uint64_t a2)
{
    struct s_140ffd5d0_32 *v1, *v2;
    struct s_140ffd5d0_33 *v3, *v4;

    v1 = (struct s_140ffd5d0_32 *)a1->f0xd8_64;
    if (v1 != NULL && a2 == v1->f0x18_64) {
        if ((v1->f0x20_8 & 1) != 0) {
            if ((uint32_t)VCALL(v1, 17)(v1) /* likely */ == 1) {
                return;
            }
        }
        v2 = (struct s_140ffd5d0_32 *)a1->f0xd8_64;
        if (v2 != NULL) {
            sub_1410498c0(v2);
        }
        a1->f0xf0_32 = 2;
        a1->f0x124_32 = 17;
        return;
    }
    v3 = (struct s_140ffd5d0_33 *)a1->f0xe0_64;
    if (v3 != NULL && a2 == v3->f0x18_64) {
        VCALL(v3, 11)(v3, 0) /* likely */;
        v4 = (struct s_140ffd5d0_33 *)a1->f0xe0_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 0) /* likely */;
            AK__MemoryMgr__Free(5) /* likely */;
        }
        a1->f0xe0_64 = 0;
    }
    return;
}
