/* class_141e69c10::vf80 @ 0x140e1ccf0
 * name: class_141e69c10::vf80 (vtable); C name class_141e69c10__vf80
 * 511 bytes, 26 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1ccf9 class_141d51d18::vf80
 *   0x140e1cd8e sub_1402f1d60
 *   0x140e1cdb0 (indirect)
 *   0x140e1cdd5 sub_1405017c0
 *   0x140e1cde1 sub_140505ab0
 *   0x140e1ce16 sub_140506a70
 *   0x140e1ce3b sub_1405017c0
 *   0x140e1ce47 sub_140505ab0
 *   0x140e1ce5c sub_1403ada40
 *   0x140e1ce8a sub_1403b9410
 *   0x140e1cea2 (indirect)
 *   0x140e1ceb8 (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * class: class_141e69c10 (slot 80, overrides class_141d51d18::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141e69c10__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e69c10; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x318_64, f0x320_32, f0x338_32 */

struct s_140e1ccf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140e1ccf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ccf0_32) == 312, "");

struct s_140e1ccf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ccf0_33) == 1364, "");

struct s_140e1ccf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e1ccf0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ccf0_34) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e1ccf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e1ccf0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1ccf0_35) == 136, "");

// 0x140e1ccf0 class_141e69c10__vf80 (511 bytes)
// likely: that there is no result (heuristic)
void class_141e69c10__vf80(struct class_141e69c10 *this)
{
    float v1;
    uint32_t v2;
    int32_t v3, v5, v11;
    uint64_t v4;
    struct s_140e1ccf0_34 *v6;
    struct s_1403b9410_0 *v7;
    struct s_140e1ccf0_35 *v8;
    struct class_141e69c10 *v9;
    void *v10;

    class_141d51d18__vf80((struct class_141d51d18 *)this);
    v1 = this->f0x338_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        return;
    }
    v2 = this->f0x320_32;
    this->f0x338_32 = *(uint32_u *)(*(uint64_u *)(this->f0x90_64 + 304) + 1360);
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    if (v3 < 0) {
        return;
    }
    v4 = (int64_t)v3 * 56;
    v5 = v3;
    do {
        if ((uint32_t)sub_1402f1d60(this->f0x318_64 + 16 + v4) == 0) goto continue_b21;
        v6 = (struct s_140e1ccf0_34 *)this->vt->vf138_Bytes(this, *(uint32_u *)(this->f0x318_64 + v4 + 8)) /* likely */;
        if (v6 == NULL) goto continue_b21;
        v7 = *(ptr_u *)&g_1424f5df8;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
            sub_140505ab0();
            v7 = *(ptr_u *)&g_1424f5df8;
            if (v7 == NULL) goto L_b14;
        }
        v8 = (struct s_140e1ccf0_35 *)v6->f0x50_64;
        if (v8 != NULL) {
            while ((void *)v8 != v7) {
                v8 = (struct s_140e1ccf0_35 *)v8->f0x80_64;
                if (v8 == NULL) goto L_b16;
            }
        L_b14:
            if ((uint32_t)sub_140506a70(v6) != 0) goto continue_b21;
            v7 = *(ptr_u *)&g_1424f5df8;
        }
    L_b16:
        if (v7 == NULL) {
            *(uint64_u *)&g_1424f5df8 = sub_1405017c0(u"Engine");
            sub_140505ab0();
            v7 = *(ptr_u *)&g_1424f5df8;
        }
        if ((uint64_t)this != 0xffffffffffffffff) {
            v9 = this;
        } else {
            v9 = (struct class_141e69c10 *)sub_1403ada40();
        }
        v10 = (void *)sub_1403b9410(v7, v9, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        VCALL(v10, 127)(v10, v6) /* likely */;
        this->vt->vf168(this) /* likely */;
    continue_b21:
        v11 = v5 - 1;
        v4 = v4 - 56;
        v5 = v11;
    } while (v5 > -1);
    return;
}
