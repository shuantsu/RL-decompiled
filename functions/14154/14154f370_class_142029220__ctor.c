/* class_142029220::class_142029220 @ 0x14154f370
 * name: class_142029220::class_142029220 (vtable); C name class_142029220__ctor
 * 160 bytes, 15 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154f38d sub_1413c5580
 *   0x14154f3b9 sub_141543270
 *   0x14154f3ef sub_141543270
 *   0x14154f3fe sub_1413c5580
 * tail calls:
 *   class_142027670::class_142027670 (3)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x142029520 g_142029520 stored
 * constructor candidate of class_142029220 [likely: installs]
 * interface:
 *   signature: void class_142029220__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029220; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

struct s_14154f370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f370_32) == 28, "");

struct s_14154f370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f370_33) == 36, "");

struct s_14154f370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f370_34) == 36, "");

struct s_14154f370_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f370_35) == 28, "");

// 0x14154f370 class_142029220__ctor (160 bytes)
// likely: that there is no result (heuristic)
void class_142029220__ctor(struct class_142029220 *this)
{
    struct s_14154f370_32 *v1;
    uint32_t v2, v4, v6, v8;
    struct s_14154f370_33 *v3;
    struct s_14154f370_34 *v5;
    struct s_14154f370_35 *v7;

    this->vt = (void *)&g_142029520;
    v1 = (struct s_14154f370_32 *)this->f0x58_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    v3 = (struct s_14154f370_33 *)this->f0x50_64;
    if (v3 != NULL) {
        if (((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        } else {
            this->f0x50_64 = (uint64_t)v3 - 1;
        }
    }
    this->vt = (void *)&g_142029220;
    v5 = (struct s_14154f370_34 *)this->f0x48_64;
    if (v5 != NULL) {
        if (((uint8_t)(uint64_t)v5 & 1) == 0) {
            v6 = v5->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v5->f0x20_32 = v6 - 1;
                sub_141543270(v5);
            }
        } else {
            this->f0x48_64 = (uint64_t)v5 - 1;
        }
    }
    v7 = (struct s_14154f370_35 *)this->f0x40_64;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    class_142027670__ctor_3((struct class_142027670 *)this); return;
}
