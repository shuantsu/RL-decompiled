/* class_142056170::vf1_off16 @ 0x141686470
 * name: class_142056170::vf1_off16 (vtable); C name class_142056170__vf1_off16
 * 131 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141686490 sub_1413ca3e0
 *   0x1416864a2 (indirect)
 *   0x1416864df sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142056170 (slot 1 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x142056178 vtable_142056178 [code]
 * interface:
 *   signature: void class_142056170__vf1_off16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141686470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141686470_33 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_141686470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686470_0) == 48, "");

struct s_141686470_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686470_32) == 4, "");

struct s_141686470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686470_33) == 36, "");

// 0x141686470 class_142056170__vf1_off16 (131 bytes)
// likely: that there is no result (heuristic)
void class_142056170__vf1_off16(struct s_141686470_0 *a1)
{
    struct s_141686470_32 *v1;
    void *v2;
    struct s_141686470_33 *v3;
    uint32_t v4;

    v1 = (struct s_141686470_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 - 1;
        if ((int32_t)v1->f0x0_32 <= 0) {
            sub_1413ca3e0(v1);
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1) /* likely */;
        }
    }
    a1->f0x28_64 = 0;
    v3 = (struct s_141686470_33 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v3 & 1) != 0) {
        a1->f0x10_64 = (uint64_t)v3 - 1;
        a1->f0x10_64 = 0;
        return;
    }
    v4 = v3->f0x20_32;
    if ((v4 & 0x3fffff) != 0) {
        v3->f0x20_32 = v4 - 1;
        sub_141543270(v3);
    }
    a1->f0x10_64 = 0;
    return;
}
