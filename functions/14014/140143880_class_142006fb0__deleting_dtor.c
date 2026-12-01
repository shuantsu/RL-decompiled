/* class_142006fb0::~class_142006fb0 (deleting) @ 0x140143880
 * name: class_142006fb0::~class_142006fb0 (deleting) (vtable); C name class_142006fb0__deleting_dtor
 * 438 bytes, 25 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401438ab (indirect)
 *   0x1401438ff sub_14038f780
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142006fb0 g_142006fb0 stored
 * class: class_142006fb0 (slot 0 * destructor of class_142006fb0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x142006fb0 vtable_142006fb0 [code]
 * interface:
 *   signature: i64@rax class_142006fb0__deleting_dtor(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006fb0; /* likely: a class, its layout is in types.h; fields used here: f0x21_8, f0x30_64, f0x38_64, f0x40_64, f0x71_8, f0x80_64, f0x88_64, f0x90_64, f0xa0_64 */

// 0x140143880 class_142006fb0__deleting_dtor (438 bytes)
// likely: the result (heuristic)
struct class_142006fb0 *class_142006fb0__deleting_dtor(struct class_142006fb0 *this, uint32_t a2)
{
    void *v1, *v5, *v6, *v11, *v15, *v16, *v21;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v12, v13, v14, v17, v18, v19, v20;

    this->vt = (void *)&g_142006fb0;
    v1 = (void *)this->f0xa0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = this->f0x80_64;
    v3 = this->f0x88_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)this->f0x90_64;
    if ((uint64_t)this + 80 == (uint64_t)v5) {
        this->f0x71_8 = 0;
        if (v4 != 0) {
            v6 = v5 + v4;
            v7 = v4 & 7;
            if (v7 == 0) {
                v8 = v4;
            } else {
                v9 = 0;
                do {
                    v6 = v6 - 1;
                    *(uint8_t *)v6 = 0;
                    v9 = v9 + 1;
                } while (v7 != v9);
                v8 = v4 - v9;
            }
            if (v4 - 1 >= 7) {
                v10 = 0;
                do {
                    v11 = v6 + v10;
                    *(uint8_t *)(v11 - 1) = 0;
                    *(uint8_t *)(v11 - 2) = 0;
                    *(uint8_t *)(v11 - 3) = 0;
                    *(uint8_t *)(v11 - 4) = 0;
                    *(uint8_t *)(v11 - 5) = 0;
                    *(uint8_t *)(v11 - 6) = 0;
                    *(uint8_t *)(v11 - 7) = 0;
                    *(uint8_t *)(v11 - 8) = 0;
                    v10 = v10 - 8;
                } while (-v8 != v10);
            }
        }
    }
    v12 = this->f0x30_64;
    v13 = this->f0x38_64;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)this->f0x40_64;
    if ((uint64_t)this + 16 == (uint64_t)v15) {
        this->f0x21_8 = 0;
        if (v14 != 0) {
            v16 = v15 + v14;
            v17 = v14 & 7;
            if (v17 == 0) {
                v18 = v14;
            } else {
                v19 = 0;
                do {
                    v16 = v16 - 1;
                    *(uint8_t *)v16 = 0;
                    v19 = v19 + 1;
                } while (v17 != v19);
                v18 = v14 - v19;
            }
            if (v14 - 1 >= 7) {
                v20 = 0;
                do {
                    v21 = v16 + v20;
                    *(uint8_t *)(v21 - 1) = 0;
                    *(uint8_t *)(v21 - 2) = 0;
                    *(uint8_t *)(v21 - 3) = 0;
                    *(uint8_t *)(v21 - 4) = 0;
                    *(uint8_t *)(v21 - 5) = 0;
                    *(uint8_t *)(v21 - 6) = 0;
                    *(uint8_t *)(v21 - 7) = 0;
                    *(uint8_t *)(v21 - 8) = 0;
                    v20 = v20 - 8;
                } while (-v18 != v20);
            }
        }
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return this;
}
