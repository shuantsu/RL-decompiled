/* class_141c81748::vf93 @ 0x140703940
 * name: class_141c81748::vf93 (vtable); C name class_141c81748__vf93
 * 392 bytes, 20 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140703949 sub_14086c680
 *   0x140703951 sub_14071e990
 *   0x140703972 sub_14072ec30
 *   0x140703a62 memmove (import)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c81748 (slot 93, overrides sub_14086c680; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 93 of 0x141c81748 vtable_141c81748 [code]
 *   slot 93 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: void class_141c81748__vf93(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_32, f0x258_64 */

struct s_14072ec30_1; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

struct s_140703940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140703940_32) == 596, "");

// 0x140703940 class_141c81748__vf93 (392 bytes)
// likely: that there is no result (heuristic)
void class_141c81748__vf93(struct class_141c81748 *this)
{
    struct s_14072ec30_1 *v1;
    uint64_t v2, v5, v15;
    int32_t v3, v4, v7, v8, v11, v14;
    struct s_140703940_32 *v6;
    int64_t v9;
    uint32_t v10, v12;
    void *v13;

    sub_14086c680(this);
    sub_14071e990(this);
    v1 = (struct s_14072ec30_1 *)this->f0x258_64;
    if (v1 != NULL) {
        sub_14072ec30(*(uint64_u *)&g_1424ffc98, v1, 0, 1);
    }
    if ((int32_t)this->f0x168_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v2 + this->f0x160_64);
        if (v6 == NULL) goto continue_b17;
        v7 = v6->f0x250_32;
        if (v7 == 0) goto continue_b17;
        v8 = 0;
        v9 = 0;
        v10 = *(uint64_u *)v6->f0x248_64 != (uint64_t)this;
        v11 = 0;
        do {
            v9 = v9 + 1;
            v12 = v8 + 1;
            v13 = (void *)(v6->f0x248_64 + (v9 << 3));
            while (v9 < v7) {
                if (v10 != (*(uint64_u *)v13 != (uint64_t)this)) break;
                v12 = v12 + 1;
                v9 = v9 + 1;
                v13 = v13 + 8;
            }
            v14 = v12 - v8;
            if (v10 == 0) goto continue_b15;
            if (v11 != v8) {
                v15 = v6->f0x248_64;
                memmove(v15 + ((int64_t)v11 << 3), v15 + ((int64_t)v8 << 3), (int64_t)v14 << 3) /* likely */;
            }
            v11 = v11 + v14;
        continue_b15:
            v8 = v12;
            v10 = v10 ^ 1;
        } while (v9 < v7);
        v6->f0x250_32 = v11;
        v3 = v4;
        v2 = v5;
    continue_b17:
        v4 = v3 + 1;
        v2 = v2 + 8;
        v3 = v4;
        v5 = v2;
    } while (v3 < (int32_t)this->f0x168_32);
    return;
}
