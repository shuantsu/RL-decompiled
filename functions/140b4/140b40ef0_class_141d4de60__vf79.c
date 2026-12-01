/* class_141d4de60::vf79 @ 0x140b40ef0
 * name: class_141d4de60::vf79 (vtable); C name class_141d4de60__vf79
 * 189 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b40f22 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b40f41 sub_1406cb000
 *   0x140b40f76 (indirect)
 *   0x140b40f8d (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d4de60 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d4de60 vtable_141d4de60 [code]
 * interface:
 *   signature: void class_141d4de60__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b40ef0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140b40ef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40ef0_1) == 40, "");

struct class_141d4de60; /* likely: a class, its layout is in types.h */

struct s_140b40ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b40ef0_33 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* struct s_140b40ef0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40ef0_32) == 136, "");

struct s_140b40ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40ef0_33) == 124, "");

struct s_140b40ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b40ef0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40ef0_34) == 88, "");

struct s_140b40ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b40ef0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40ef0_35) == 136, "");

// 0x140b40ef0 class_141d4de60__vf79 (189 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141d4de60__vf79(struct class_141d4de60 *this, struct s_140b40ef0_1 *a2, uint32_t a3)
{
    struct s_140b40ef0_32 *v1;
    struct s_140b40ef0_34 *v2;
    uint64_t v3;
    struct s_140b40ef0_35 *v4;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140b40ef0_32 *)a2->f0x20_64;
    if (*(uint8_t *)(v1->f0x68_64 + 123) == 0) {
        return;
    }
    v2 = (struct s_140b40ef0_34 *)v1->f0x80_64;
    if (v2 != NULL) {
        v3 = sub_1406cb000();
        if (v3 == 0) {
            this->vt->vf108(this, a2, a3) /* likely */;
            return;
        }
        v4 = (struct s_140b40ef0_35 *)v2->f0x50_64;
        if (v4 == NULL) {
            return;
        }
        do {
            if ((uint64_t)v4 == v3) {
                this->vt->vf108(this, a2, a3) /* likely */;
                return;
            }
            v4 = (struct s_140b40ef0_35 *)v4->f0x80_64;
        } while (v4 != NULL);
        return;
    }
    this->vt->vf107(this, a2, a3) /* likely */;
    return;
}
