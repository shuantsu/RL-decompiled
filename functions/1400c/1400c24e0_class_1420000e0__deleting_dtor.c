/* class_1420000e0::~class_1420000e0 (deleting) @ 0x1400c24e0
 * name: class_1420000e0::~class_1420000e0 (deleting) (vtable); C name class_1420000e0__deleting_dtor
 * 485 bytes, 19 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c26d0, unwind sub_1400c26f0
 * calls:
 *   0x1400c25d1 free (import)
 *   0x1400c26a1 free (import)
 *   0x1400c26ae sub_14038f780
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x1420000e0 g_1420000e0 stored
 * class: class_1420000e0 (slot 0 * destructor of class_1420000e0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: i64@rax class_1420000e0__deleting_dtor(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420000e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x48_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x1400c24e0 class_1420000e0__deleting_dtor (485 bytes)
// likely: the result (heuristic)
struct class_1420000e0 *class_1420000e0__deleting_dtor(struct class_1420000e0 *this, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19;
    void *v4, *v5, *v10, *v14, *v15, *v20;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420000e0;
    this->f0x48_64 = (uint64_t)&g_141fff7e0;
    v1 = this->f0x58_64;
    v2 = this->f0x60_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)this->f0x68_64;
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + (v9 << 3);
                *(uint64_u *)(v10 - 8) = 0;
                *(uint64_u *)(v10 - 16) = 0;
                *(uint64_u *)(v10 - 24) = 0;
                *(uint64_u *)(v10 - 32) = 0;
                *(uint64_u *)(v10 - 40) = 0;
                *(uint64_u *)(v10 - 48) = 0;
                *(uint64_u *)(v10 - 56) = 0;
                *(uint64_u *)(v10 - 64) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4) /* likely */;
    this->f0x18_64 = (uint64_t)&g_141fff7e0;
    v11 = this->f0x28_64;
    v12 = this->f0x30_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)this->f0x38_64;
    if (v13 != 0) {
        v15 = v14 + (v13 << 3);
        v16 = v13 & 7;
        if (v16 == 0) {
            v17 = v13;
        } else {
            v18 = 0;
            do {
                v15 = v15 - 8;
                *(uint64_u *)v15 = 0;
                v18 = v18 + 1;
            } while (v16 != v18);
            v17 = v13 - v18;
        }
        if (v13 - 1 >= 7) {
            v19 = 0;
            do {
                v20 = v15 + (v19 << 3);
                *(uint64_u *)(v20 - 8) = 0;
                *(uint64_u *)(v20 - 16) = 0;
                *(uint64_u *)(v20 - 24) = 0;
                *(uint64_u *)(v20 - 32) = 0;
                *(uint64_u *)(v20 - 40) = 0;
                *(uint64_u *)(v20 - 48) = 0;
                *(uint64_u *)(v20 - 56) = 0;
                *(uint64_u *)(v20 - 64) = 0;
                v19 = v19 - 8;
            } while (-v17 != v19);
        }
    }
    free(v14) /* likely */;
    if (a2 != 0) {
        sub_14038f780();
    }
    return this;
}
