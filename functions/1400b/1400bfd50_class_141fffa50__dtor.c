/* class_141fffa50::~class_141fffa50 @ 0x1400bfd50
 * name: class_141fffa50::~class_141fffa50 (vtable); C name class_141fffa50__dtor
 * 488 bytes, 17 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400bff40, unwind sub_1400bff60
 * calls:
 *   0x1400bfe41 free (import)
 *   0x1400bff21 free (import)
 * tail calls:
 *   class_141fff970::~class_141fff970
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x141fffa50 g_141fffa50 stored
 * destructor of class_141fffa50 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141fffa50__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fffa50; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xe0_64, f0xe8_64, f0xf0_64 */

// 0x1400bfd50 class_141fffa50__dtor (488 bytes)
// likely: that there is no result (heuristic)
void class_141fffa50__dtor(struct class_141fffa50 *this)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19;
    void *v4, *v5, *v10, *v14, *v15, *v20;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    this->vt = (void *)&g_141fffa50;
    v1 = this->f0xe0_64;
    v2 = this->f0xe8_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)this->f0xf0_64;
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
    this->f0xa8_64 = (uint64_t)&g_141fff7e0;
    v11 = this->f0xb8_64;
    v12 = this->f0xc0_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)this->f0xc8_64;
    if (v13 == 0) {
        free(v14) /* likely */;
        class_141fff970__dtor((struct class_141fff970 *)this, __noarg, __noarg, __noarg) /* likely */; return;
    }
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
    free(v14) /* likely */;
    class_141fff970__dtor((struct class_141fff970 *)this, __noarg, __noarg, __noarg) /* likely */; return;
}
