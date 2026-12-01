/* sub_1410904f0 @ 0x1410904f0
 * 272 bytes, 21 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141090543 sub_14108cad0
 *   0x14109056f (indirect)
 *   0x1410905a1 sub_14108f610
 *   0x1410905c9 (indirect)
 *   0x1410905d0 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410904f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410904f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410904f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410904f0_1) == 16, "");

struct s_1410904f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1410904f0_34 * */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_1410904f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410904f0_0) == 80, "");

struct s_1410904f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1410904f0_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_1410904f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410904f0_32) == 40, "");

struct s_1410904f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410904f0_33) == 45, "");

struct s_1410904f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410904f0_34) == 120, "");

struct s_1410904f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410904f0_35 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410904f0_35) == 20, "");

// 0x1410904f0 sub_1410904f0 (272 bytes)
// likely: that there is no result (heuristic)
void sub_1410904f0(struct s_1410904f0_0 *a1, struct s_1410904f0_1 *a2)
{
    struct s_1410904f0_32 *v1, *v8;
    uint32_t v2, v5;
    struct s_1410904f0_33 *v3;
    void *v4;
    uint8_t v6;
    struct s_1410904f0_35 *v7;

    v1 = (struct s_1410904f0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = v1->f0x18_32;
        if (v2 == 0) {
            v3 = (struct s_1410904f0_33 *)v1->f0x20_64;
            v4 = (void *)v3->f0x8_64;
            v5 = v3->f0x10_32;
            v6 = v3->f0x2c_8;
            if (v4 != NULL) {
                VCALL(v4, 25)(v4, a1->f0x8_64 - *(uint64_u *)(a1->f0x10_64 + 112)) /* likely */;
            }
            v7 = (struct s_1410904f0_35 *)a1->f0x48_64;
            while (v7 != NULL) {
                if ((void *)v7 == v3) {
                    v7->f0x10_32 = 0;
                    break;
                }
                v7 = (struct s_1410904f0_35 *)v7->f0x0_64;
            }
            if (v6 != 0) {
                sub_14108f610(a1, v5, 1);
            }
        } else if (v2 == 1) {
            sub_14108cad0(v1->f0x20_64);
        }
        v8 = (struct s_1410904f0_32 *)v1->f0x10_64;
        if ((uint64_t)v1 != a2->f0x8_64) {
            *(ptr_u *)16 = v8;
        } else {
            a2->f0x8_64 = (uint64_t)v8;
        }
        VCALL(v1, 0)(v1, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
        v1 = v8;
    } while (v1 != NULL);
    return;
}
