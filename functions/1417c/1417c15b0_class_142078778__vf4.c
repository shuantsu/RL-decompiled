/* class_142078778::vf4 @ 0x1417c15b0
 * name: class_142078778::vf4 (vtable); C name class_142078778__vf4
 * 243 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c1623 (indirect)
 *   0x1417c1636 (indirect)
 *   0x1417c1648 memcpy (import)
 *   0x1417c1662 (indirect)
 *   0x1417c166e (indirect)
 *   0x1417c1680 memcpy (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142078778 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142078778 vtable_142078778 [code]
 * interface:
 *   signature: i32@rax class_142078778__vf4(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078778; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32, f0x20_8 */

struct s_1417c15b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c15b0_32) == 40, "");

struct s_1417c15b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c15b0_33) == 40, "");

// 0x1417c15b0 class_142078778__vf4 (243 bytes)
// likely: the result (heuristic)
int32_t class_142078778__vf4(struct class_142078778 *this, uint64_t a2, int32_t a3)
{
    uint64_t v1, v10, v11, v14;
    uint32_t v2, v3, v4, v6, v7;
    int32_t v5;
    struct s_1417c15b0_32 *v8;
    void *v9, *v13;
    struct s_1417c15b0_33 *v12;

    v1 = this->f0x10_64;
    v2 = a3;
    if (v1 == 0) {
        return 0;
    }
    v3 = this->f0x1c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = this->f0x18_32;
    v5 = v3 - v4;
    if (a3 > v5) {
        if (this->f0x20_8 == 0) {
            v6 = v3;
            do {
                v7 = v6 << 1;
                v6 = v7;
            } while (a3 > (int32_t)(v6 - v4));
            this->f0x1c_32 = v7;
            v8 = *(ptr_u *)&g_1425578c8;
            if (v8 == NULL) {
                __trap("bp");
            }
            v9 = (void *)VCALL(&v8->f0x20_64, 5)((void *)v8 + 32, a2, v4) /* likely */;
            v10 = VCALL(v9, 2)(v9, (int64_t)(int32_t)this->f0x1c_32, 132) /* likely */;
            v11 = (int32_t)this->f0x18_32;
            this->f0x10_64 = v10;
            memcpy(v10, v1, v11) /* likely */;
            v12 = *(ptr_u *)&g_1425578c8;
            if (v12 == NULL) {
                __trap("bp");
            }
            v13 = (void *)VCALL(&v12->f0x20_64, 5)((void *)v12 + 32) /* likely */;
            VCALL(v13, 5)(v13, v1) /* likely */;
        } else {
            v2 = v5;
        }
    }
    v14 = v2;
    memcpy((int32_t)this->f0x18_32 + this->f0x10_64, a2, v14) /* likely */;
    this->f0x18_32 = this->f0x18_32 + v2;
    return v14;
}
