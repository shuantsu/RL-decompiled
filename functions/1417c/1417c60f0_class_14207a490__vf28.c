/* class_14207a490::vf28 @ 0x1417c60f0
 * name: class_14207a490::vf28 (vtable); C name class_14207a490__vf28
 * 484 bytes, 23 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c6122 sub_1417d9c60
 *   0x1417c617e sub_1417da590
 *   0x1417c6191 sub_1417d9a60
 *   0x1417c61ae (indirect)
 *   0x1417c61e1 (indirect)
 *   0x1417c623b (indirect)
 *   0x1417c6270 (indirect)
 *   0x1417c629c (indirect)
 *   0x1417c62ab (indirect)
 *   0x1417c62c3 __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf28(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x608_64, f0x610_64, f0x618_64 */

struct s_1417c60f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c60f0_32) == 24, "");

// 0x1417c60f0 class_14207a490__vf28 (484 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf28(struct class_14207a490 *this)
{
    uint64_t v1, v5, v8, v10, v11, v14, v15;
    int64_t v2, v13;
    uint32_t v3, v6, v7, v16, v17, v20, v22;
    void *v4, *v9, *v12, *v18, *v21;
    struct s_1417c60f0_32 *v19;
    uint64_t local_88;
    uint32_t local_78;
    uint32_t local_68;

    v1 = sub_1417d9c60((void *)this + 1480);
    v2 = this->f0x610_64 - this->f0x608_64;
    v3 = v1 + 1;
    if (v3 >= (uint32_t)((uint64_t)v2 >> 3)) {
        v4 = (void *)this->f0x610_64;
        v5 = this->f0x608_64;
        v6 = (v3 + 32) & 0xffffffe0;
        local_88 = 0;
        v7 = (uint32_t)(((uint64_t)v4 - v5) >> 3);
        if (v6 <= v7) {
            if (v6 < v7) {
                sub_1417d9a60((void *)this + 1544, v5 + ((uint64_t)v6 << 3), v4);
            }
        } else {
            sub_1417da590((void *)this + 1544, v4, v6 - v7, &local_88);
        }
        v8 = this->f0x608_64;
        if (v8 == this->f0x610_64) {
            if (v8 != 0) {
                v9 = *(ptr_u *)&g_1425578d0;
                VCALL(v9, 5)(v9, v8) /* likely */;
            }
            this->f0x608_64 = 0;
            this->f0x610_64 = 0;
            this->f0x618_64 = 0;
        }
        v10 = this->f0x610_64;
        if (this->f0x618_64 > v10) {
            v11 = this->f0x608_64;
            v12 = *(ptr_u *)&g_1425578d0;
            v13 = v10 - v11;
            v14 = VCALL(v12, 4)(v12, v11, (uint64_t)(uint32_t)((uint64_t)v13 >> 3) << 3) /* likely */;
            this->f0x608_64 = v14;
            v15 = v14 + (v13 >> 3 << 3);
            this->f0x610_64 = v15;
            this->f0x618_64 = v15;
        }
        if ((uint32_t)((uint64_t)v2 >> 3) < (uint32_t)((this->f0x610_64 - this->f0x608_64) >> 3)) {
            v16 = v2 >> 3;
            do {
                v17 = v16 + 1;
                *(uint64_u *)(this->f0x608_64 + ((uint64_t)v16 << 3)) = 0;
                v16 = v17;
            } while (v16 < (uint32_t)((this->f0x610_64 - this->f0x608_64) >> 3));
        }
    }
    v18 = *(ptr_u *)&g_1425578d0;
    v19 = (struct s_1417c60f0_32 *)VCALL(v18, 2)(v18, 24, 0) /* likely */;
    local_88 = (uint64_t)v19;
    if (v19 != NULL) {
        v19->f0x0_64 = 0;
        v19->f0x8_64 = 0;
        v19->f0x10_64 = 0;
    }
    *(ptr_u *)(this->f0x608_64 + ((uint64_t)v3 << 3)) = v19;
    if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
        v20 = 0;
        for (;;) {
            v21 = (void *)(uint64_t)this->vt;
            local_78 = 14;
            local_68 = v3;
            ((struct class_14207a490_vtbl *)v21)->vf172(this, &local_78, v20) /* likely */;
            v22 = v20 + 1;
            if (v22 != (uint32_t)this->vt->vf171(this) /* likely */) {
                v20 = v22;
            } else {
                break;
            }
        }
    }
    return;
}
