/* class_141c50da8::vf230 @ 0x140650ca0
 * name: class_141c50da8::vf230 (vtable); C name class_141c50da8__vf230
 * 394 bytes, 23 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140650cba sub_1405b0510
 *   0x140650d63 sub_1402d7bd0
 *   0x140650d8b sub_140324c10
 *   0x140650dcf sub_1402d7bd0
 *   0x140650df7 sub_140324c10
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c50da8 (slot 230, introduced)
 * vtable slots:
 *   slot 230 of 0x141c50da8 vtable_141c50da8 [code]
 * interface:
 *   signature: i32@rax class_141c50da8__vf230(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c50da8::vf226 at 0x1406547c4, through class_141c50da8::vf230
 */
struct class_141c50da8; /* likely: a class, its layout is in types.h */

struct s_140650ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
    uint64_t f0x3b8_64; /* struct s_140650ca0_33 * */
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650ca0_32) == 968, "");

struct s_140650ca0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650ca0_33) == 5, "");

// 0x140650ca0 class_141c50da8__vf230 (394 bytes)
// likely: the result (heuristic)
int32_t class_141c50da8__vf230(struct class_141c50da8 *this, uint64_t a2, uint32_t a3)
{
    struct s_140650ca0_32 *v1;
    int32_t v2, v7, v9, v11, v12, v13, v16, v17, v18;
    void *v3, *v8;
    struct s_140650ca0_33 *v4;
    uint32_t v5;
    int64_t v6, v10;
    uint64_t v14, v15, v19, v20;
    uint8_t local_18[8];

    v1 = (struct s_140650ca0_32 *)sub_1405b0510(this);
    v2 = v1->f0x3c0_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0x3a8_64;
        v4 = (struct s_140650ca0_33 *)v1->f0x3b8_64;
        v5 = 0;
        v6 = 0;
        do {
            if (a2 == *(uint64_u *)(v3 + ((int64_t)(int32_t)v4->f0x0_32 << 3)) && a3 == v4->f0x4_8) {
                return v5;
            }
            v6 = v6 + 1;
            v4 = (void *)v4 + 8;
            v5 = v5 + 1;
        } while (v6 < v2);
    }
    v7 = v1->f0x3b0_32;
    if (v7 >= 1) {
        v8 = (void *)v1->f0x3a8_64;
        v9 = 0;
        v10 = 0;
        do {
            if (*(uint64_u *)v8 == a2) {
                if (v9 > -1) goto L_b16;
                break;
            }
            v10 = v10 + 1;
            v8 = v8 + 8;
            v9 = v9 + 1;
        } while (v10 < v7);
    }
    v11 = v1->f0x3b0_32;
    v12 = v1->f0x3b4_32;
    v13 = v11 + 1;
    v1->f0x3b0_32 = v13;
    if (v13 > v12) {
        v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
        v1->f0x3b4_32 = v14;
        v15 = v1->f0x3a8_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            v1->f0x3a8_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(v1->f0x3a8_64 + ((int64_t)v11 << 3)) = a2;
    v9 = v11;
L_b16:
    v16 = v1->f0x3c0_32;
    v17 = v1->f0x3c4_32;
    *(uint32_u *)local_18 = v9;
    *(uint8_t *)&local_18[4] = a3;
    v18 = v16 + 1;
    v1->f0x3c0_32 = v18;
    if (v18 > v17) {
        v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 8);
        v1->f0x3c4_32 = v19;
        v20 = v1->f0x3b8_64;
        if (v20 != 0 || (int32_t)v19 >= 1) {
            v1->f0x3b8_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(v1->f0x3b8_64 + ((int64_t)v16 << 3)) = *(uint64_u *)local_18;
    return v16;
}
