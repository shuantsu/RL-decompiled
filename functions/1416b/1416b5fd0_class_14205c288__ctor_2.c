/* class_14205c288::class_14205c288 (2) @ 0x1416b5fd0
 * name: class_14205c288::class_14205c288 (2) (vtable); C name class_14205c288__ctor_2
 * 297 bytes, 19 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b5feb sub_1416c0840
 *   0x1416b6001 (indirect)
 *   0x1416b6025 (indirect)
 *   0x1416b6036 (indirect)
 *   0x1416b6082 (indirect)
 *   0x1416b60ab (indirect)
 *   0x1416b60cc (indirect)
 *   0x1416b60eb (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205c288 g_14205c288 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14205c288 [likely: installs]
 * interface:
 *   signature: void class_14205c288__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_64, f0x78_64 */

struct class_14205c268; /* likely: a class, its layout is in types.h */

struct s_1416b5fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5fd0_32) == 16, "");

// 0x1416b5fd0 class_14205c288__ctor_2 (297 bytes)
// likely: that there is no result (heuristic)
void class_14205c288__ctor_2(struct class_14205c288 *this)
{
    struct class_14205c268 *v1;
    void *v2, *v3, *v5, *v6, *v12, *v13, *v14, *v16, *v17, *v18, *v20, *v21, *v22, *v24;
    uint32_t v4, v15, v19, v23;
    struct s_1416b5fd0_32 *v7;
    uint64_t v8, v9, v10, v11;

    this->vt = (void *)&g_14205c288;
    sub_1416c0840(this->f0x30_64);
    v1 = (struct class_14205c268 *)this->f0x30_64;
    if (v1 != NULL) {
        v1->vt->vf2_deleting_dtor(v1, 1) /* likely */;
    }
    v2 = (void *)(this->f0x78_64 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    v6 = *(ptr_u *)&g_14251f348;
    VCALL(v6, 12)(v6, this->f0x40_64) /* likely */;
    v7 = (struct s_1416b5fd0_32 *)this->f0x38_64;
    if (v7 != NULL) {
        v8 = 0;
        v9 = v7->f0x8_64 + 1;
        do {
            v10 = this->f0x38_64 + v8 + 16;
            if (*(uint64_u *)v10 != -2) {
                *(uint64_u *)v10 = 0xfffffffffffffffe;
            }
            v8 = v8 + 40;
            v9 = v9 - 1;
        } while (v9 != 0);
        v11 = this->f0x38_64;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v11) /* likely */;
        }
        this->f0x38_64 = 0;
    }
    v13 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v13) /* likely */;
    }
    v17 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v18 = v17 + 8;
    v19 = *(uint32_u *)v18;
    *(uint32_u *)v18 = v19 - 1;
    if (v19 == 1) {
        v20 = *(ptr_u *)&g_14251f348;
        VCALL(v20, 12)(v20, v17) /* likely */;
    }
    v21 = (void *)(this->f0x10_64 & 0xfffffffffffffffc);
    v22 = v21 + 8;
    v23 = *(uint32_u *)v22;
    *(uint32_u *)v22 = v23 - 1;
    if (v23 == 1) {
        v24 = *(ptr_u *)&g_14251f348;
        VCALL(v24, 12)(v24, v21) /* likely */;
    }
    return;
}
