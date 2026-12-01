/* sub_141865d50 @ 0x141865d50
 * source (likely, from 1 reporter call): ..\..\Framework\src\PxActor.cpp
 * 186 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141865da8 sub_141748260
 *   0x141865dbb (indirect)
 *   0x141865dd1 (indirect)
 *   0x141865df1 sub_141864e50
 *   0x141865dfc (indirect)
 * tail calls:
 *   sub_141864e50
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142091e70 "Body::setActive: Limit of %d active bodies reached! Body act..."
 *   0x142091ec0 "..\\..\\Framework\\src\\PxActor.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: void sub_141865d50(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141865d50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141865d50_32 * */
    uint8_t _pad_0x18[88];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865d50_0) == 113, "");

struct s_141865d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865d50_32) == 32, "");

// 0x141865d50 sub_141865d50 (186 bytes)
// likely: that there is no result (heuristic)
void sub_141865d50(struct s_141865d50_0 *a1, uint64_t a2)
{
    bool v1;
    struct s_141865d50_32 *v2;
    uint32_t v3;

    if (a1->f0x70_8 == (uint8_t)a2) {
        return;
    }
    v1 = (uint8_t)a2 == 0;
    if (!v1) {
        v2 = (struct s_141865d50_32 *)a1->f0x10_64;
        v3 = v2->f0x1c_32;
        if (v2->f0x18_32 >= v3) {
            if (*(uint64_u *)&g_1425578c8 != 0) {
                sub_141748260(2, "..\\..\\Framework\\src\\PxActor.cpp", 49, 0, "Body::setActive: Limit of %d active bodies reached! Body activation is denied.", v3) /* likely */;
                return;
            }
            __trap("bp");
        }
        if ((uint8_t)VCALL(a1, 4)(a1, a2, v2) /* likely */ == 0) {
            return;
        }
    }
    a1->f0x70_8 = a2;
    if (!v1) {
        VCALL(a1, 9)(a1) /* likely */;
        sub_141864e50(a1->f0x10_64, a1); return;
    }
    sub_141864e50(a1->f0x10_64, a1);
    VCALL(a1, 10)(a1) /* likely */;
    return;
}
