/* class_141cbc7e8::vf99 @ 0x1408609c0
 * name: class_141cbc7e8::vf99 (vtable); C name class_141cbc7e8__vf99
 * 511 bytes, 36 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140860a11 sub_140876610
 *   0x140860a2c sub_140876610
 *   0x140860a89 sub_140324820
 *   0x140860a97 sub_140324820
 *   0x140860ada sub_140876610
 *   0x140860af5 sub_140876610
 *   0x140860b55 sub_140324820
 *   0x140860b63 sub_140324820
 *   0x140860ba3 sub_140324820
 *   0x140860bb1 sub_140324820
 * structure: 19 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb1040 u"ObjectListVar"
 *   0x141cb1060 u"Object(s)ToTest"
 *   0x141cb1080 u"ObjectListVar"
 *   0x141cb10e0 u"Object(s)ToTest"
 * class: class_141cbc7e8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbc7e8 vtable_141cbc7e8 [code]
 * interface:
 *   signature: void class_141cbc7e8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbc7e8; /* likely: a class, its layout is in types.h; fields used here: f0x160_32 */

// 0x1408609c0 class_141cbc7e8__vf99 (511 bytes)
// likely: that there is no result (heuristic)
void class_141cbc7e8__vf99(struct class_141cbc7e8 *this)
{
    void *v1, *v2, *v5, *v7, *v8, *v10, *v14, *v15, *v19, *v21, *v22, *v24;
    int32_t v3, v4, v6, v9, v12, v13, v16, v18, v20, v23, v25, v26;
    uint32_t v11;
    uint64_t v17;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    this->f0x160_32 = this->f0x160_32 & 0xfffffffd;
    if (((uint8_t)this->f0x160_32 & 1) == 0) {
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        sub_140876610(this, &local_38, u"ObjectListVar");
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        sub_140876610(this, &local_28, u"Object(s)ToTest");
        v1 = (void *)local_38;
        v2 = (void *)local_28;
        v3 = *(uint32_u *)local_20;
        if (v3 >= 1) {
            v4 = *(uint32_u *)local_30;
            v5 = v2;
            v6 = 0;
            do {
                if (v4 < 1) goto continue_b24;
                v7 = *(ptr_u *)v5;
                v8 = v1;
                v9 = 0;
                do {
                    if (v7 == NULL) goto continue_140860b36;
                    v10 = *(ptr_u *)v8;
                    if (v10 == NULL || *(uint64_u *)v7 != *(uint64_u *)v10) goto continue_140860b36;
                    if (v2 != NULL) {
                        sub_140324820(v2) /* likely */;
                    }
                    if (v1 != NULL) {
                        sub_140324820(v1) /* likely */;
                    }
                    v11 = 2;
                    this->f0x160_32 = (this->f0x160_32 & 0xfffffffd) | v11;
                    return;
                continue_140860b36:
                    v12 = v9 + 1;
                    v8 = v8 + 8;
                    v9 = v12;
                } while (v9 < v4);
            continue_b24:
                v13 = v6 + 1;
                v5 = v5 + 8;
                v6 = v13;
            } while (v6 < v3);
        }
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
        }
        if (v1 == NULL) {
            v11 = 0;
            this->f0x160_32 = (this->f0x160_32 & 0xfffffffd) | v11;
            return;
        }
        sub_140324820(v1) /* likely */;
        v11 = 0;
        this->f0x160_32 = (this->f0x160_32 & 0xfffffffd) | v11;
        return;
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140876610(this, &local_28, u"ObjectListVar");
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_140876610(this, &local_38, u"Object(s)ToTest");
    v14 = (void *)local_28;
    v15 = (void *)local_38;
    v16 = *(uint32_u *)local_30;
    if (v16 < 1) {
        v17 = 0;
    } else {
        v18 = *(uint32_u *)local_20;
        v19 = v15;
        v20 = 0;
        do {
            if (v18 >= 1) {
                v21 = *(ptr_u *)v19;
                if (v21 == NULL) goto continue_b14;
                v22 = v14;
                v23 = 0;
                do {
                    v24 = *(ptr_u *)v22;
                    if (v24 == NULL || *(uint64_u *)v21 == *(uint64_u *)v24) goto continue_b14;
                    v25 = v23 + 1;
                    v22 = v22 + 8;
                    v23 = v25;
                } while (v23 < v18);
            }
            v17 = 0;
            goto L_b9;
        continue_b14:
            v26 = v20 + 1;
            v19 = v19 + 8;
            v20 = v26;
        } while (v20 < v16);
        v17 = 1;
    }
L_b9:
    if (v15 != NULL) {
        sub_140324820(v15) /* likely */;
    }
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    this->f0x160_32 = (uint32_t)(v17 << 1) | (this->f0x160_32 & 0xfffffffd);
    return;
}
