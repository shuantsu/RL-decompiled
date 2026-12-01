/* class_142007a90::~class_142007a90 (deleting) @ 0x14015b340
 * name: class_142007a90::~class_142007a90 (deleting) (vtable); C name class_142007a90__deleting_dtor
 * 355 bytes, 19 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015b4b0, unwind sub_14015b4d0
 * calls:
 *   0x14015b3f1 free (import)
 *   0x14015b481 free (import)
 *   0x14015b48e sub_14038f780
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142007a90 g_142007a90 stored
 * class: class_142007a90 (slot 0 * destructor of class_142007a90 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x142007a90 vtable_142007a90 [code]
 * interface:
 *   signature: i64@rax class_142007a90__deleting_dtor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142007a90; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x14015b340 class_142007a90__deleting_dtor (355 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_142007a90 *class_142007a90__deleting_dtor(struct class_142007a90 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19;
    void *v5, *v10, *v15, *v20;

    this->vt = (void *)&g_142007a90;
    v1 = this->f0x30_64;
    v2 = this->f0x38_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = this->f0x40_64;
    if (v3 == 0) {
        v5 = (void *)a2;
    } else {
        v5 = (void *)(v4 + v3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 1;
                *(uint8_t *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + v9;
                *(uint8_t *)(v10 - 1) = 0;
                *(uint8_t *)(v10 - 2) = 0;
                *(uint8_t *)(v10 - 3) = 0;
                *(uint8_t *)(v10 - 4) = 0;
                *(uint8_t *)(v10 - 5) = 0;
                *(uint8_t *)(v10 - 6) = 0;
                *(uint8_t *)(v10 - 7) = 0;
                *(uint8_t *)(v10 - 8) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4, v5, a3, a4, 0xfffffffffffffffe) /* likely */;
    v11 = this->f0x10_64;
    v12 = this->f0x18_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = this->f0x20_64;
    if (v13 != 0) {
        v15 = (void *)(v14 + v13);
        v16 = v13 & 7;
        if (v16 == 0) {
            v17 = v13;
        } else {
            v18 = 0;
            do {
                v15 = v15 - 1;
                *(uint8_t *)v15 = 0;
                v18 = v18 + 1;
            } while (v16 != v18);
            v17 = v13 - v18;
        }
        if (v13 - 1 >= 7) {
            v19 = 0;
            do {
                v20 = v15 + v19;
                *(uint8_t *)(v20 - 1) = 0;
                *(uint8_t *)(v20 - 2) = 0;
                *(uint8_t *)(v20 - 3) = 0;
                *(uint8_t *)(v20 - 4) = 0;
                *(uint8_t *)(v20 - 5) = 0;
                *(uint8_t *)(v20 - 6) = 0;
                *(uint8_t *)(v20 - 7) = 0;
                *(uint8_t *)(v20 - 8) = 0;
                v19 = v19 - 8;
            } while (-v17 != v19);
        }
    }
    free(v14) /* likely */;
    if ((uint32_t)a2 != 0) {
        sub_14038f780();
    }
    return this;
}
