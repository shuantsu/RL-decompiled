/* class_141c8ba40::vf79 @ 0x14071b9e0
 * name: class_141c8ba40::vf79 (vtable); C name class_141c8ba40__vf79
 * 180 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071b9fc (indirect)
 *   0x14071ba1d sub_140afb850
 *   0x14071ba29 sub_140afdbd0
 *   0x14071ba81 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d40 g_142508d40 read|write 8
 * class: class_141c8ba40 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141c8ba40 vtable_141c8ba40 [code]
 * interface:
 *   signature: void class_141c8ba40__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8ba40; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_32 */

struct s_14071b9e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071b9e0_1) == 240, "");

struct s_14071b9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14071b9e0_33 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_14071b9e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071b9e0_32) == 624, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071b9e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071b9e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071b9e0_33) == 136, "");

struct s_14071b9e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071b9e0_34) == 608, "");

// 0x14071b9e0 class_141c8ba40__vf79 (180 bytes)
// likely: that there is no result (heuristic)
void class_141c8ba40__vf79(struct class_141c8ba40 *this, struct s_14071b9e0_1 *a2)
{
    void *v1, *v3, *v4;
    struct s_14071b9e0_32 *v2;
    struct s_14071b9e0_33 *v5;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_14071b9e0_32 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_142508d40;
    if (v3 == NULL) {
        *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
        sub_140afdbd0();
        v3 = *(ptr_u *)&g_142508d40;
        if (v3 == NULL) {
            v4 = (void *)(v2->f0x268_64 + 600);
            VCALL(v4, 3)(v4, a2->f0xe8_64, v3) /* likely */;
            return;
        }
    }
    v5 = (struct s_14071b9e0_33 *)v2->f0x50_64;
    if (v5 != NULL) {
        do {
            if (v5 == v3) {
                v4 = (void *)(v2->f0x268_64 + 600);
                VCALL(v4, 3)(v4, a2->f0xe8_64, v3) /* likely */;
                return;
            }
            v5 = (struct s_14071b9e0_33 *)v5->f0x80_64;
        } while (v5 != NULL);
        return;
    }
    return;
}
