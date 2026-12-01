/* class_141c20438::vf258 @ 0x140805690
 * name: class_141c20438::vf258 (vtable); C name class_141c20438__vf258
 * 368 bytes, 17 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408056a9 sub_14099dbf0
 *   0x140805741 sub_1402d7bd0
 *   0x140805769 sub_140324c10
 *   0x1408057e0 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb940 g_1424fb940 read 8
 * class: class_141c20438 (slot 258, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 258 of 0x141c20438 vtable_141c20438 [code]
 *   slot 258 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 258 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 258 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 258 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 258 of 0x141eda310 vtable_141eda310 [code]
 *   slot 258 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 258 of 0x141edb440 vtable_141edb440 [code]
 *   slot 258 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 258 of 0x141edc570 vtable_141edc570 [code]
 *   slot 258 of 0x141edce08 vtable_141edce08 [code]
 *   slot 258 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf258(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x438_64, f0x4a0_64, f0x4a8_32 */

struct s_140805690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805690_32) == 952, "");

struct s_140805690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805690_33) == 148, "");

// 0x140805690 class_141c20438__vf258 (368 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf258(struct class_141c20438 *this)
{
    struct s_140805690_32 *v1, *v9;
    uint64_t v2, v3, v5, v7, v14, v15;
    int32_t v4, v8, v11, v12, v13, v16, v17;
    struct s_140805690_33 *v6;
    void *v10;

    v1 = (struct s_140805690_32 *)this->f0x438_64;
    if (v1 != NULL) {
        sub_14099dbf0(v1);
    }
    if ((int32_t)this->f0x4a8_32 < 1) {
        v2 = (uint64_t)this->vt->vf67;
        ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fb940, 0), 0, 0) /* likely */; return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + this->f0x4a0_64);
        if (v6 == NULL || this->f0x438_64 == 0) goto continue_b14;
        if ((int32_t)v6->f0x90_32 < 1) goto continue_b14;
        v7 = 0;
        v8 = 0;
        do {
            v9 = (struct s_140805690_32 *)this->f0x438_64;
            v10 = (void *)v6->f0x88_64;
            v11 = v9->f0x3b0_32;
            v12 = v9->f0x3b4_32;
            v13 = v11 + 1;
            v9->f0x3b0_32 = v13;
            if (v13 <= v12) goto continue_b12;
            v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
            v9->f0x3b4_32 = v14;
            v15 = v9->f0x3a8_64;
            if (v15 != 0 || (int32_t)v14 >= 1) {
                v9->f0x3a8_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
            }
        continue_b12:
            v16 = v8 + 1;
            *(uint64_u *)(v9->f0x3a8_64 + ((int64_t)v11 << 3)) = *(uint64_u *)(v10 + v7);
            v7 = v7 + 8;
            v8 = v16;
        } while (v8 < (int32_t)v6->f0x90_32);
        v3 = v5;
    continue_b14:
        v3 = v3 + 8;
        v17 = v4 + 1;
        v4 = v17;
        v5 = v3;
    } while (v4 < (int32_t)this->f0x4a8_32);
    v2 = (uint64_t)this->vt->vf67;
    ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fb940, 0), 0, 0) /* likely */; return;
}
