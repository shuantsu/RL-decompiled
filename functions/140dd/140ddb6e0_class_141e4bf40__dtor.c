/* class_141e4bf40::~class_141e4bf40 @ 0x140ddb6e0
 * name: class_141e4bf40::~class_141e4bf40 (vtable); C name class_141e4bf40__dtor
 * 550 bytes, 25 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddb740 sub_1402d86e0
 *   0x140ddb775 (indirect)
 *   0x140ddb78c sub_140334830
 *   0x140ddb79c sub_1402d6370
 *   0x140ddb824 sub_1402d86e0
 *   0x140ddb85d (indirect)
 *   0x140ddb874 sub_140334830
 *   0x140ddb884 sub_1402d6370
 *   0x140ddb8d3 sub_14032bbe0
 *   0x140ddb8db sub_14032bbe0
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e4baa8 g_141e4baa8 addr|stored
 *   0x141e4bf40 g_141e4bf40 stored
 * destructor of class_141e4bf40 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141e4bf40__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x30_32, f0x3c_32, f0x48_64, f0x50_32, f0x60_32, f0x80_32, f0x8c_32, f0x98_64, f0xa0_32 */

struct s_140ddb6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddb6e0_32) == 28, "");

struct s_140ddb6e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddb6e0_33) == 28, "");

// 0x140ddb6e0 class_141e4bf40__dtor (550 bytes)
// likely: that there is no result (heuristic)
void class_141e4bf40__dtor(struct class_141e4bf40 *this)
{
    void *v1, *v10, *v19, *v20;
    int32_t v2, v4, v5, v6, v8, v9, v11, v13, v14, v15, v17, v18;
    uint32_t v3, v12;
    uint64_t v7, v16;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;

    this->vt = (void *)&g_141e4bf40;
    v1 = (void *)this + 8;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 24;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0x30_32 == 0) {
        v2 = 0;
    L_b2:
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) {
            v3 = this->f0x10_32 - this->f0x3c_32;
            sub_140334830(v1, v3);
            if ((uint32_t)sub_1402d6370(v1, v3, 1) == 0) {
                v4 = this->f0x50_32;
                if (v4 != 0) {
                    if (v4 >= 1) {
                        v5 = v4;
                        v6 = 0;
                        do {
                            v7 = this->f0x48_64;
                            *(uint32_u *)(((v7 == 0 ? (uint64_t)this + 64 : 0) | v7) + ((((int64_t)v5 - 1) & v6) << 2)) = 0xffffffff;
                            v8 = v6 + 1;
                            v9 = this->f0x50_32;
                            v5 = v9;
                            v6 = v8;
                        } while (v6 < v5);
                    }
                }
            }
            v10 = (void *)this + 88;
            local_48 = (uint64_t)v10;
            local_40 = 0;
            local_3c = 1;
            local_38 = (uint64_t)this + 104;
            local_30 = 0xffffffff;
            local_2c = 0;
            local_28 = 0;
            if (this->f0x80_32 == 0) {
                v11 = 0;
            L_b14:
                if (v11 < 0 || v11 >= *(int32_u *)(local_38 + 24)) {
                    v12 = this->f0x60_32 - this->f0x8c_32;
                    sub_140334830(v10, v12);
                    if ((uint32_t)sub_1402d6370(v10, v12, 1) == 0) {
                        v13 = this->f0xa0_32;
                        if (v13 != 0) {
                            if (v13 >= 1) {
                                v14 = v13;
                                v15 = 0;
                                do {
                                    v16 = this->f0x98_64;
                                    *(uint32_u *)(((v16 == 0 ? (uint64_t)this + 144 : 0) | v16) + ((((int64_t)v14 - 1) & v15) << 2)) = 0xffffffff;
                                    v17 = v15 + 1;
                                    v18 = this->f0xa0_32;
                                    v14 = v18;
                                    v15 = v17;
                                } while (v15 < v14);
                            }
                        }
                    }
                    sub_14032bbe0(v10);
                    sub_14032bbe0(v1);
                    this->vt = (void *)&g_141e4baa8;
                    return;
                }
                v19 = *(ptr_u *)(((int64_t)v11 << 5) + *(uint64_u *)local_48 + 16);
                if (v19 != NULL) {
                    VCALL(v19, 0)(v19, 1) /* likely */;
                }
                local_30 = local_30 & ~local_3c;
            }
            sub_1402d86e0(&local_40);
            v11 = local_2c;
            goto L_b14;
        }
        v20 = *(ptr_u *)(((int64_t)v2 << 5) + *(uint64_u *)local_48 + 16);
        if (v20 != NULL) {
            VCALL(v20, 0)(v20, 1) /* likely */;
        }
        local_30 = local_30 & ~local_3c;
    }
    sub_1402d86e0(&local_40);
    v2 = local_2c;
    goto L_b2;
}
