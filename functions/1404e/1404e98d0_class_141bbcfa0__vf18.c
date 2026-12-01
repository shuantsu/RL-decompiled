/* class_141bbcfa0::vf18 @ 0x1404e98d0
 * name: class_141bbcfa0::vf18 (vtable); C name class_141bbcfa0__vf18
 * 273 bytes, 19 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e9913 sub_1403a6150
 *   0x1404e9933 sub_1403a6150
 *   0x1404e9970 sub_140399330
 *   0x1404e998a sub_1403b22b0
 *   0x1404e999d (indirect)
 *   0x1404e99ba (indirect)
 *   0x1404e99c7 sub_1403b2190
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bb33e8 u"InputName"
 * globals:
 *   0x141bb33fc g_141bb33fc arg
 *   0x141bb3400 g_141bb3400 arg
 * class: class_141bbcfa0 (slot 18, overrides class_141bb8ae0::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141bbcfa0 vtable_141bbcfa0 [code]
 * interface:
 *   signature: void class_141bbcfa0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbcfa0; /* likely: a class, its layout is in types.h; fields used here: f0x74_32, f0x78_64, f0x80_64, f0xe8_64, f0xf0_32 */

struct s_1404e98d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e98d0_32) == 60, "");

struct s_1404e98d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e98d0_33) == 8, "");

struct s_1404e98d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e98d0_34) == 8, "");

// 0x1404e98d0 class_141bbcfa0__vf18 (273 bytes)
// likely: that there is no result (heuristic)
void class_141bbcfa0__vf18(struct class_141bbcfa0 *this, void *a2)
{
    struct s_1404e98d0_32 *v1;
    struct s_1404e98d0_33 *v2;
    uint64_t v3;
    int32_t v4, v5;
    void *v6, *v7, *v8, *v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (v1->f0x38_32 == -1) {
            v2 = (struct s_1404e98d0_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v2 = (void *)v1 + 72;
        }
        v3 = v2->f0x0_64;
        if (v3 == *(uint64_u *)sub_1403a6150(shadow_1, u"InputName", 1)) {
            if ((int32_t)this->f0xf0_32 >= 1) {
                v4 = 0;
                do {
                    sub_140399330(this->f0xe8_64 + (int64_t)v4 * 72, &g_141bb3400, &g_141bb33fc);
                    v5 = v4 + 1;
                    v4 = v5;
                } while (v4 < (int32_t)this->f0xf0_32);
            }
        }
    }
    sub_1403b22b0(this);
    v6 = (void *)this->f0x78_64;
    if (v6 == NULL) {
        v7 = (void *)this->f0x80_64;
        if (v7 != NULL) {
            VCALL(v7, 17)(v7, 0) /* likely */;
            v8 = (void *)this->f0x80_64;
            sub_1403b2190(v8);
        }
    } else {
        VCALL(v6, 17)(v6, 0) /* likely */;
        v9 = (void *)this->f0x78_64;
        sub_1403b2190(v9);
    }
    if (*(uint64_u *)a2 != 0) {
        this->f0x74_32 = this->f0x74_32 | 2;
    }
    return;
}
