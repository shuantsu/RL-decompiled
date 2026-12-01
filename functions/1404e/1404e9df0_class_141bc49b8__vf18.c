/* class_141bc49b8::vf18 @ 0x1404e9df0
 * name: class_141bc49b8::vf18 (vtable); C name class_141bc49b8__vf18
 * 297 bytes, 24 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e9e33 sub_1403a6150
 *   0x1404e9e53 sub_1403a6150
 *   0x1404e9e66 sub_1404f0da0
 *   0x1404e9ea7 sub_1404ed520
 *   0x1404e9ec2 sub_1403b22b0
 *   0x1404e9ed5 (indirect)
 *   0x1404e9ef2 (indirect)
 *   0x1404e9eff sub_1403b2190
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bb35b8 u"MaterialFunction"
 * globals:
 *   0x1424f5878 g_1424f5878 read|write 8
 * class: class_141bc49b8 (slot 18, overrides class_141bb8ae0::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141bc49b8 vtable_141bc49b8 [code]
 * interface:
 *   signature: void class_141bc49b8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc49b8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x74_32, f0x78_64, f0x80_64, f0xc0_64 */

struct s_1404e9df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e9df0_32) == 60, "");

struct s_1404e9df0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e9df0_33) == 8, "");

struct s_1404e9df0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e9df0_34) == 8, "");

struct s_1404e9df0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e9df0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e9df0_35) == 88, "");

struct s_1404e9df0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404e9df0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e9df0_36) == 136, "");

struct s_1404dbc10_0; /* likely: accessed elsewhere (types.h) */

// 0x1404e9df0 class_141bc49b8__vf18 (297 bytes)
// likely: that there is no result (heuristic)
void class_141bc49b8__vf18(struct class_141bc49b8 *this, void *a2)
{
    struct s_1404e9df0_32 *v1;
    struct s_1404e9df0_33 *v2;
    uint64_t v3, v5;
    struct s_1404e9df0_35 *v4;
    struct s_1404e9df0_36 *v6;
    void *v7, *v8, *v9, *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (v1->f0x38_32 == -1) {
            v2 = (struct s_1404e9df0_33 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v2 = (void *)v1 + 72;
        }
        v3 = v2->f0x0_64;
        if (v3 == *(uint64_u *)sub_1403a6150(shadow_1, u"MaterialFunction", 1)) {
            v4 = (struct s_1404e9df0_35 *)this->f0x40_64;
            if (v4 != NULL) {
                v5 = sub_1404f0da0();
                if (v5 != 0) {
                    v6 = (struct s_1404e9df0_36 *)v4->f0x50_64;
                    if (v6 == NULL) {
                        v4 = NULL;
                    } else {
                        while ((uint64_t)v6 != v5) {
                            v6 = (struct s_1404e9df0_36 *)v6->f0x80_64;
                            if (v6 == NULL) {
                                v4 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            sub_1404ed520(this, v4, *(uint64_u *)&g_1424f5878, this->f0xc0_64);
            *(uint64_u *)&g_1424f5878 = 0;
        }
    }
    sub_1403b22b0(this);
    v7 = (void *)this->f0x78_64;
    if (v7 == NULL) {
        v8 = (void *)this->f0x80_64;
        if (v8 != NULL) {
            VCALL(v8, 17)(v8, 0) /* likely */;
            v9 = (void *)this->f0x80_64;
            sub_1403b2190(v9);
        }
    } else {
        VCALL(v7, 17)(v7, 0) /* likely */;
        v10 = (void *)this->f0x78_64;
        sub_1403b2190(v10);
    }
    if (*(uint64_u *)a2 != 0) {
        this->f0x74_32 = this->f0x74_32 | 2;
    }
    return;
}
