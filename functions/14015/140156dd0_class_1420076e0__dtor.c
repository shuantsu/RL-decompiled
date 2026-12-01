/* class_1420076e0::~class_1420076e0 @ 0x140156dd0
 * name: class_1420076e0::~class_1420076e0 (vtable); C name class_1420076e0__dtor
 * 675 bytes, 35 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140157080, unwind sub_1401570a0, unwind sub_1401570c0, unwind sub_1401570e0
 * calls:
 *   0x140156e91 free (import)
 *   0x140156f21 free (import)
 *   0x140156fb1 free (import)
 *   0x140157041 free (import)
 * tail calls:
 *   (through a pointer)
 * structure: 21 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420076e0 g_1420076e0 stored
 * destructor of class_1420076e0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420076e0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420076e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x28_64, f0x30_64, f0x40_64, f0x48_64, f0x50_64, f0x60_64, f0x68_64, f0x70_64, f0x80_64, f0x88_64, f0x90_64 */

// 0x140156dd0 class_1420076e0__dtor (675 bytes)
// likely: that there is no result (heuristic)
void class_1420076e0__dtor(struct class_1420076e0 *this)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19, v21, v22, v23, v24,
        v26, v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39;
    void *v5, *v10, *v15, *v20, *v25, *v30, *v35, *v40, *v41;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420076e0;
    v1 = this->f0x80_64;
    v2 = this->f0x88_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = this->f0x90_64;
    if (v3 != 0) {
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
    free(v4) /* likely */;
    v11 = this->f0x60_64;
    v12 = this->f0x68_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = this->f0x70_64;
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
    v21 = this->f0x40_64;
    v22 = this->f0x48_64;
    v23 = v21 < v22 ? v21 : v22;
    v24 = this->f0x50_64;
    if (v23 != 0) {
        v25 = (void *)(v24 + v23);
        v26 = v23 & 7;
        if (v26 == 0) {
            v27 = v23;
        } else {
            v28 = 0;
            do {
                v25 = v25 - 1;
                *(uint8_t *)v25 = 0;
                v28 = v28 + 1;
            } while (v26 != v28);
            v27 = v23 - v28;
        }
        if (v23 - 1 >= 7) {
            v29 = 0;
            do {
                v30 = v25 + v29;
                *(uint8_t *)(v30 - 1) = 0;
                *(uint8_t *)(v30 - 2) = 0;
                *(uint8_t *)(v30 - 3) = 0;
                *(uint8_t *)(v30 - 4) = 0;
                *(uint8_t *)(v30 - 5) = 0;
                *(uint8_t *)(v30 - 6) = 0;
                *(uint8_t *)(v30 - 7) = 0;
                *(uint8_t *)(v30 - 8) = 0;
                v29 = v29 - 8;
            } while (-v27 != v29);
        }
    }
    free(v24) /* likely */;
    v31 = this->f0x20_64;
    v32 = this->f0x28_64;
    v33 = v31 < v32 ? v31 : v32;
    v34 = this->f0x30_64;
    if (v33 != 0) {
        v35 = (void *)(v34 + v33);
        v36 = v33 & 7;
        if (v36 == 0) {
            v37 = v33;
        } else {
            v38 = 0;
            do {
                v35 = v35 - 1;
                *(uint8_t *)v35 = 0;
                v38 = v38 + 1;
            } while (v36 != v38);
            v37 = v33 - v38;
        }
        if (v33 - 1 >= 7) {
            v39 = 0;
            do {
                v40 = v35 + v39;
                *(uint8_t *)(v40 - 1) = 0;
                *(uint8_t *)(v40 - 2) = 0;
                *(uint8_t *)(v40 - 3) = 0;
                *(uint8_t *)(v40 - 4) = 0;
                *(uint8_t *)(v40 - 5) = 0;
                *(uint8_t *)(v40 - 6) = 0;
                *(uint8_t *)(v40 - 7) = 0;
                *(uint8_t *)(v40 - 8) = 0;
                v39 = v39 - 8;
            } while (-v37 != v39);
        }
    }
    free(v34) /* likely */;
    v41 = (void *)this->f0x8_64;
    if (v41 == NULL) {
        return;
    }
    VCALL(v41, 0)(v41, 1) /* likely */; return;
}
