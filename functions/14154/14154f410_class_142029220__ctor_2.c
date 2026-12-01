/* class_142029220::class_142029220 (2) @ 0x14154f410
 * name: class_142029220::class_142029220 (2) (vtable); C name class_142029220__ctor_2
 * 175 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154f42a sub_14154eba0
 *   0x14154f433 sub_14154eba0
 *   0x14154f43c sub_14154eba0
 *   0x14154f468 sub_141543270
 *   0x14154f49e sub_141543270
 *   0x14154f4ad sub_1413c5580
 * tail calls:
 *   class_142027670::class_142027670 (3)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x1420296e8 g_1420296e8 stored
 * constructor candidate of class_142029220 [likely: installs]
 * interface:
 *   signature: void class_142029220__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029220; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64 */

struct s_14154f410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f410_32) == 36, "");

struct s_14154f410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f410_33) == 36, "");

struct s_14154f410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f410_34) == 28, "");

// 0x14154f410 class_142029220__ctor_2 (175 bytes)
// likely: that there is no result (heuristic)
void class_142029220__ctor_2(struct class_142029220 *this)
{
    struct s_14154f410_32 *v1;
    uint32_t v2, v4, v6;
    struct s_14154f410_33 *v3;
    struct s_14154f410_34 *v5;

    this->vt = (void *)&g_1420296e8;
    sub_14154eba0((void *)this + 136);
    sub_14154eba0((void *)this + 112);
    sub_14154eba0((void *)this + 88);
    v1 = (struct s_14154f410_32 *)this->f0x50_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            this->f0x50_64 = (uint64_t)v1 - 1;
        }
    }
    this->vt = (void *)&g_142029220;
    v3 = (struct s_14154f410_33 *)this->f0x48_64;
    if (v3 != NULL) {
        if (((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        } else {
            this->f0x48_64 = (uint64_t)v3 - 1;
        }
    }
    v5 = (struct s_14154f410_34 *)this->f0x40_64;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    class_142027670__ctor_3((struct class_142027670 *)this); return;
}
