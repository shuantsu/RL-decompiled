/* class_141b5d380::~class_141b5d380 (deleting) @ 0x14032ddc0
 * name: class_141b5d380::~class_141b5d380 (deleting) (vtable); C name class_141b5d380__deleting_dtor
 * 262 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032de68 memmove (import)
 *   0x14032deb7 sub_1417096b8
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d380 g_141b5d380 stored
 *   0x1423de6c0 g_1423de6c0 read 8
 *   0x1423de6c8 g_1423de6c8 read|write 4
 * class: class_141b5d380 (slot 0 * destructor of class_141b5d380 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141b5d380 vtable_141b5d380 [code]
 * interface:
 *   signature: i64@rax class_141b5d380__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d380; /* likely: a class, its layout is in types.h */

// 0x14032ddc0 class_141b5d380__deleting_dtor (262 bytes)
// likely: the result (heuristic)
struct class_141b5d380 *class_141b5d380__deleting_dtor(struct class_141b5d380 *this, uint8_t a2)
{
    int32_t v1, v3, v6, v8;
    void *v2;
    int64_t v4;
    uint32_t v5, v7;

    this->vt = (void *)&g_141b5d380;
    v1 = *(uint32_u *)&g_1423de6c8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1423de6c0;
        v3 = 0;
        v4 = 0;
        v5 = *(uint64_u *)v2 != (uint64_t)this;
        v6 = 0;
        do {
            v4 = v4 + 1;
            v7 = v3 + 1;
            if (v4 < v1) {
                while (v5 == (*(uint64_u *)(v2 + (v4 << 3)) != (uint64_t)this)) {
                    v7 = v7 + 1;
                    v4 = v4 + 1;
                    if (v4 >= v1) break;
                }
            }
            v8 = v7 - v3;
            if (v5 == 0) goto continue_b10;
            if (v6 != v3) {
                memmove(v2 + ((int64_t)v6 << 3), v2 + ((int64_t)v3 << 3), (int64_t)v8 << 3) /* likely */;
                v2 = *(ptr_u *)&g_1423de6c0;
            }
            v6 = v6 + v8;
        continue_b10:
            v3 = v7;
            v5 = v5 ^ 1;
        } while (v4 < v1);
        *(uint32_u *)&g_1423de6c8 = v6;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
