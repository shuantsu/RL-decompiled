/* class_142051bb8::class_142051bb8 (2) @ 0x141619a50
 * name: class_142051bb8::class_142051bb8 (2) (vtable); C name class_142051bb8__ctor_2
 * 201 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141619a71 sub_14162c330
 *   0x141619a87 (indirect)
 *   0x141619a91 sub_1416174a0
 *   0x141619ac3 sub_141543270
 *   0x141619af5 sub_141543270
 *   0x141619afe sub_141617a20
 *   0x141619b07 sub_141617260
 * tail calls:
 *   class_142027578::class_142027578
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051bb8 g_142051bb8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142051bb8 [likely: installs]
 * interface:
 *   signature: void class_142051bb8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051bb8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0xa8_64, f0xb0_64 */

struct s_141619a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141619a50_32) == 36, "");

struct s_141619a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141619a50_33) == 36, "");

// 0x141619a50 class_142051bb8__ctor_2 (201 bytes)
// likely: that there is no result (heuristic)
void class_142051bb8__ctor_2(struct class_142051bb8 *this)
{
    void *v1;
    struct s_141619a50_32 *v2;
    uint32_t v3, v5;
    struct s_141619a50_33 *v4;

    this->vt = (void *)&g_142051bb8;
    sub_14162c330(this->f0xa8_64, this->f0xb0_64);
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0xa8_64) /* likely */;
    sub_1416174a0((void *)this + 152);
    v2 = (struct s_141619a50_32 *)this->f0x90_64;
    if (v2 != NULL) {
        if (((uint8_t)(uint64_t)v2 & 1) == 0) {
            v3 = v2->f0x20_32;
            if ((v3 & 0x3fffff) != 0) {
                v2->f0x20_32 = v3 - 1;
                sub_141543270(v2);
            }
        } else {
            this->f0x90_64 = (uint64_t)v2 - 1;
        }
    }
    v4 = (struct s_141619a50_33 *)this->f0x88_64;
    if (v4 != NULL) {
        if (((uint8_t)(uint64_t)v4 & 1) == 0) {
            v5 = v4->f0x20_32;
            if ((v5 & 0x3fffff) != 0) {
                v4->f0x20_32 = v5 - 1;
                sub_141543270(v4);
            }
        } else {
            this->f0x88_64 = (uint64_t)v4 - 1;
        }
    }
    sub_141617a20((void *)this + 80);
    sub_141617260((void *)this + 56);
    class_142027578__ctor((struct class_142027578 *)this); return;
}
