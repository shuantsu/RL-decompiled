/* class_141bd6f10::vf0 @ 0x1404ff160
 * name: class_141bd6f10::vf0 (vtable); C name class_141bd6f10__vf0
 * 181 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ff1fa (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3ec8 g_1422c3ec8 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1424f728c g_1424f728c read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd6f10 (slot 0, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 0 of 0x141bd6f10 vtable_141bd6f10 [code]
 *   slot 0 of 0x141bd6fd0 vtable_141bd6fd0 [code]
 *   slot 0 of 0x141bd7100 vtable_141bd7100 [code]
 * interface:
 *   signature: void class_141bd6f10__vf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6f10; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_64, f0x10c_32, f0x110_32 */

struct s_1404ff160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff160_32) == 152, "");

struct s_1404ff160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff160_33) == 448, "");

// 0x1404ff160 class_141bd6f10__vf0 (181 bytes)
// likely: that there is no result (heuristic)
void class_141bd6f10__vf0(struct class_141bd6f10 *this)
{
    void *v1, *v2, *v3;
    int32_t v4;
    struct s_1404ff160_32 *v5;

    v1 = (void *)this->f0x100_64;
    if ((*(uint8_t *)(v1 + 680) & 1) == 0) {
        v2 = (void *)this->f0xf8_64;
        if (v2 != NULL) {
            v3 = (void *)VCALL(v2, 97)(v2, this->f0x10c_32, this->f0x110_32, this) /* likely */;
            VCALL(v3, 0)(v3) /* likely */; return;
        }
    } else {
        if ((*(uint8_t *)(v1 + 160) & 1) == 0) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)&g_1423b8e04 != 0 ? *(uint32_u *)&g_1424f728c : (uint32_t)(*(uint32_u *)&g_1422c3ec8 == 0);
        }
        v5 = *(ptr_u *)(v1 + ((int64_t)v4 << 3) + 704);
        if (v5 == NULL) {
            v5 = *(ptr_u *)(v1 + (v4 == 0 ? (uint32_t)712 : 704));
            if (v5 == NULL) {
                v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                v3 = (void *)VCALL(v2, 97)(v2, this->f0x10c_32, this->f0x110_32, this) /* likely */;
                VCALL(v3, 0)(v3) /* likely */; return;
            }
        }
        if (v5->f0x90_64 != 0) {
            return;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    v3 = (void *)VCALL(v2, 97)(v2, this->f0x10c_32, this->f0x110_32, this) /* likely */;
    VCALL(v3, 0)(v3) /* likely */; return;
}
