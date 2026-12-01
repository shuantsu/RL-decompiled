/* class_142022cf8::vf2 @ 0x141506a00
 * name: class_142022cf8::vf2 (vtable); C name class_142022cf8__vf2
 * 309 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141506aea sub_141742150
 *   0x141506af1 sub_1417421d0
 *   0x141506b07 (indirect)
 * tail calls:
 *   sub_14150efc0
 *   sub_14150efc0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142022cf8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142022cf8 vtable_142022cf8 [code]
 * interface:
 *   signature: void class_142022cf8__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022cf8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_32 */

struct s_14150efc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150efc0_1; /* likely: accessed elsewhere (types.h) */

struct s_141506a00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506a00_32) == 3, "");

// 0x141506a00 class_142022cf8__vf2 (309 bytes)
// likely: that there is no result (heuristic)
void class_142022cf8__vf2(struct class_142022cf8 *this, struct s_14150efc0_1 *a2, struct s_14150efc0_0 *a3)
{
    struct s_141506a00_32 *v1;
    int32_t v2, v4, v5;
    uint16_t v3;
    int64_t v6, v9;
    uint64_t v7, v10;
    void *v8, *v11;

    v1 = (struct s_141506a00_32 *)this->f0x18_64;
    if (v1 == NULL) {
        sub_14150efc0(a3, a2, 0); return;
    }
    v2 = this->f0x20_32;
    v3 = v1->f0x0_16;
    if (v3 != 0xfeff) {
        if (v3 != 0xfffe) {
            if (v2 < 3 || v1->f0x0_8 != 239 || v1->f0x1_8 != 187 || v1->f0x2_8 != 191) {
                v4 = v2;
            } else {
                v4 = v2 - 3;
                v1 = (void *)v1 + 3;
            }
        } else {
            this->f0x10_32 = 1;
            v5 = ((v2 - (v2 >> 31)) >> 1) - 1;
            if (v5 < 1) {
                v4 = v5;
                v1 = (void *)v1 + 2;
            } else {
                v6 = 0;
                do {
                    v7 = (uint64_t)v1 + (v6 << 1) + 2;
                    *(uint16_u *)v7 = bswap16(*(uint16_u *)v7);
                    v6 = v6 + 1;
                } while (v6 < v5);
                v4 = v5;
                v1 = (void *)v1 + 2;
            }
        }
    } else {
        this->f0x10_32 = 1;
        v4 = ((v2 - (v2 >> 31)) >> 1) - 1;
        v1 = (void *)v1 + 2;
    }
    v8 = (void *)a3 + 104;
    v9 = v4;
    if (this->f0x10_32 == 1) {
        v10 = sub_14173fad0(v8, v1, v9);
    } else {
        v10 = sub_141742150(v8, v1, v9);
    }
    v11 = *(ptr_u *)&g_14251f348;
    VCALL(v11, 12)(v11, this->f0x18_64) /* likely */;
    this->f0x18_64 = 0;
    sub_14150efc0(a3, a2, (uint8_t)v10); return;
}
