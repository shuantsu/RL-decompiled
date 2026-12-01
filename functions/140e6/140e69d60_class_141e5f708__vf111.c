/* class_141e5f708::vf111 @ 0x140e69d60
 * name: class_141e5f708::vf111 (vtable); C name class_141e5f708__vf111
 * 540 bytes, 36 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e69d76 class_141b7eaa0::vf111
 *   0x140e69dae sub_140e1a850
 *   0x140e69dcc sub_140e55090
 *   0x140e69e1a (indirect)
 *   0x140e69ea0 sub_140e53ed0
 *   0x140e69ee9 (indirect)
 *   0x140e69f07 sub_1403a9c70
 *   0x140e69f18 (indirect)
 *   0x140e69f20 sub_140e6c4d0
 * tail calls:
 *   sub_14072ec30
 * structure: 20 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142512f18 g_142512f18 read 8
 * class: class_141e5f708 (slot 111, overrides class_141b7eaa0::vf111; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 111 of 0x141e5f708 vtable_141e5f708 [code]
 *   slot 111 of 0x141eb7078 vtable_141eb7078 [code]
 *   slot 111 of 0x141eb7720 vtable_141eb7720 [code]
 *   slot 111 of 0x141eb7dc8 vtable_141eb7dc8 [code]
 *   slot 111 of 0x141eb8480 vtable_141eb8480 [code]
 *   slot 111 of 0x141eb8b38 vtable_141eb8b38 [code]
 *   slot 111 of 0x141eb9460 vtable_141eb9460 [code]
 *   slot 111 of 0x141eb9b08 vtable_141eb9b08 [code]
 *   slot 111 of 0x141eba1b0 vtable_141eba1b0 [code]
 * interface:
 *   signature: i64@rax class_141e5f708__vf111(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141e5f708; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0x130_64, f0x270_64, f0x294_32, f0x2a8_64, f0x2b0_32, f0x2b8_64, f0x2c0_32, f0x2cc_32 */

struct s_140e69d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69d60_32) == 1364, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x140e69d60 class_141e5f708__vf111 (540 bytes)
// likely: the result (heuristic)
uint64_t class_141e5f708__vf111(struct class_141e5f708 *this, uint128_t a2)
{
    uint32_t v1, v5, v16;
    float v2, v17, v21;
    uint64_t v3, v4, v6, v8, v10, v11, v12, v13, v19;
    int32_t v7;
    int64_t v9;
    void *v14, *v15, *v18;
    struct s_140e69d60_32 *v20;

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    v1 = this->f0x294_32;
    if (((uint8_t)v1 & 4) != 0) {
        v2 = this->f0x2cc_f32;
        if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
            if (((uint8_t)v1 & 0x10) != 0) goto L_b7;
            v3 = this->f0x270_64;
            this->f0x294_32 = v1 | 0x10;
            sub_140e1a850(this, v3);
            goto L_b7;
        }
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        v4 = this->f0x270_64;
        this->f0x294_32 = v1 & 0xffffffef;
        sub_140e55090(this, v4);
    }
L_b7:
    v5 = this->f0x294_32;
    v6 = this->f0xd8_64;
    if (((uint8_t)v5 & 0x20) != 0 || v6 != 0) {
        this->f0x294_32 = v5 | 0x20;
        if (v6 != 0) {
            this->vt->vf212_DumpTempAllocsToFile(this, a2, __noarg) /* likely */;
            v7 = this->f0x2c0_32 - 1;
            if (v7 >= 0) {
                v8 = (int64_t)v7 << 4;
                v9 = v7;
                do {
                    v10 = this->f0x2a8_64;
                    v11 = v10 + ((int64_t)(int32_t)this->f0x2b0_32 << 3);
                    v12 = v8 + this->f0x2b8_64;
                    v13 = *(uint64_u *)v12;
                    if (v10 >= v11) goto continue_b21;
                    v14 = (void *)v10;
                    while (*(uint64_u *)v14 != v13) {
                        v14 = v14 + 8;
                        if ((uint64_t)v14 >= v11) goto continue_b21;
                    }
                    if ((uint32_t)(((uint64_t)v14 - v10) >> 3) == -1) goto continue_b21;
                    v15 = (void *)(v12 + 8);
                    v16 = *(uint32_u *)v15;
                    if (((uint8_t)v16 & 1) == 0) {
                        *(uint32_u *)v15 = v16 | 1;
                    } else {
                        *(uint32_u *)v15 = v16 & 0xfffffffe;
                        sub_140e53ed0(this, *(uint64_u *)(v8 + this->f0x2b8_64));
                    }
                continue_b21:
                    v9 = v9 - 1;
                    v8 = v8 - 16;
                } while (v9 > -1);
            }
        }
    } else {
        this->f0x294_32 = v5 & 0xffffffdf;
    }
    if ((uint8_t)(this->f0x294_32 & 0x21) == 33) {
        v17 = this->f0x2cc_f32;
        if (!f32_unordered(v17, 0.0f) && !f32_lessgreater(v17, 0.0f)) {
            v18 = (void *)this->f0xd8_64;
            if (v18 != NULL) {
                if ((uint32_t)VCALL(v18, 14)(v18) /* likely */ == 0) goto L_b29;
            }
            v19 = (uint64_t)this->vt->vf67;
            ((fn_t)v19)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512f18, 0), 0, 0) /* likely */;
        }
    }
L_b29:
    v20 = (struct s_140e69d60_32 *)sub_140e6c4d0(this, a2);
    v21 = this->f0x2cc_f32;
    if (v21 > 0.0f) {
        if ((uint32_t)(uint64_t)v20 != 0) {
            v20 = (struct s_140e69d60_32 *)this->f0x130_64;
            if (!(v20->f0x550_f32 > v21)) {
                return (uint64_t)v20;
            }
        }
        return sub_14072ec30(*(uint64_u *)&g_1424ffc98, this, 0, 1);
    }
    return (uint64_t)v20;
}
