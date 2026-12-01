/* class_141f1ced8::vf7 @ 0x141032b00
 * name: class_141f1ced8::vf7 (vtable); C name class_141f1ced8__vf7
 * 341 bytes, 21 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141032b1f (indirect)
 *   0x141032b33 (indirect)
 *   0x141032b51 (indirect)
 *   0x141032ba9 void AK::MemoryMgr::Free(int, void*)
 *   0x141032bbd sub_1410329d0
 *   0x141032c15 (indirect)
 *   0x141032c1e (indirect)
 *   0x141032c2c sub_141031970
 *   0x141032c37 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ced8 (slot 7, introduced; also inherited by 23 classes)
 * vtable slots:
 *   slot 7 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 7 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 7 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 7 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 7 of 0x141f1c0e8 vtable_141f1c0e8 [code]
 *   slot 7 of 0x141f1c1b8 vtable_141f1c1b8 [code]
 *   slot 7 of 0x141f1c288 vtable_141f1c288 [code]
 *   slot 7 of 0x141f1c360 vtable_141f1c360 [code]
 *   slot 7 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 7 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 7 of 0x141f1ced8 vtable_141f1ced8 [code]
 *   slot 7 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 7 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 7 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 7 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 7 of 0x141f1f000 vtable_141f1f000 [code]
 * interface:
 *   signature: void class_141f1ced8__vf7(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ced8; /* likely: a class, its layout is in types.h */

struct s_141032b00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141032b00_32) == 16, "");

// 0x141032b00 class_141f1ced8__vf7 (341 bytes)
// likely: that there is no result (heuristic)
void class_141f1ced8__vf7(struct class_141f1ced8 *this, uint32_t a2, void *a3)
{
    bool v1;
    struct s_141032b00_32 *v2;
    uint32_t v3, v5, v9;
    void *v4, *v7, *v8, *v10;
    uint64_t v6, v11, v12, v13;

    v1 = a2 == 0;
    if (!v1) {
        if ((uint8_t)this->vt->vf16__purecall(this) /* likely */ == 0) {
            return;
        }
    }
    if ((uint8_t)this->vt->vf17__purecall(this) /* likely */ == 0) {
        return;
    }
    v2 = (struct s_141032b00_32 *)this->vt->vf8__purecall(this) /* likely */;
    if (v2->f0x8_32 == a2) {
        if (v1) {
            v3 = 0;
        } else {
            v4 = (void *)v2->f0x0_64;
            v5 = 0;
            do {
                v6 = v5;
                v7 = v4 + (v6 << 2);
                v8 = a3 + (v6 << 3);
                if (*(uint16_u *)v7 != *(uint16_u *)v8) goto L_b10;
                if (*(uint8_t *)(v7 + 2) != *(uint8_t *)(v8 + 4)) goto L_b10;
                v9 = v5 + 1;
                v5 = v9;
            } while (v5 < a2);
            v3 = v9;
        }
        if (v3 == a2) {
            return;
        }
    }
L_b10:
    if (v2->f0x0_64 != 0) {
        v2->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v2->f0x0_64 = 0;
        v2->f0xc_32 = 0;
    }
    if (!v1) {
        if ((uint8_t)sub_1410329d0(v2, a2) != 0) {
            v10 = a3 + 5;
            v11 = 0;
            v12 = a2;
            do {
                v11 = v11 + 4;
                *(uint16_u *)(v11 + v2->f0x0_64 - 4) = *(uint16_u *)(v10 - 5);
                *(uint8_t *)(v11 + v2->f0x0_64 - 2) = *(uint8_t *)(v10 - 1);
                v13 = v2->f0x0_64 + v11 - 1;
                *(uint8_t *)v13 = (*(uint8_t *)v10 != 0) | (*(uint8_t *)v13 & 0xfe);
                v10 = v10 + 8;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
    }
    this->vt->vf14__purecall(this) /* likely */;
    if (this->vt->vf18__purecall(this) /* likely */ == 0) {
        return;
    }
    sub_141031970(this);
    this->vt->vf10__purecall(this) /* likely */;
    return;
}
