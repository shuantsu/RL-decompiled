/* class_141c79d88::vf105 @ 0x1406e6140
 * name: class_141c79d88::vf105 (vtable); C name class_141c79d88__vf105
 * 594 bytes, 33 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e6199 sub_1404791f0
 *   0x1406e61a5 sub_14047b140
 *   0x1406e61c2 sub_1403c3700
 *   0x1406e61d4 sub_1403ada40
 *   0x1406e6200 sub_1403b9410
 *   0x1406e6257 sub_1403963c0
 *   0x1406e6295 sub_140479290
 *   0x1406e62a1 sub_14047b1c0
 *   0x1406e62be sub_1403c3700
 *   0x1406e62d4 sub_1403ada40
 *   0x1406e6300 sub_1403b9410
 *   0x1406e632b sub_1403a9c70
 *   0x1406e633c (indirect)
 *   0x1406e6378 sub_1403963c0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c78670 u"Failed to create DLCEnumerator class (%s)"
 *   0x141c786d0 u"Failed to load DLCEnumerator class (%s)"
 *   0x141c78720 u"Failed to create DLCManager class (%s)"
 *   0x141c78770 u"Failed to load DLCManager class (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f43e0 g_1424f43e0 read|write 8
 *   0x1424f43f0 g_1424f43f0 read|write 8
 *   0x1424fbe88 g_1424fbe88 read 8
 * class: class_141c79d88 (slot 105, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 105 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 105 of 0x141e151f8 vtable_141e151f8 [code]
 * interface:
 *   signature: void class_141c79d88__vf105(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79d88::vf79 at 0x1406e5c0e, through class_141c79d88::vf105
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0xa68_64, f0xa70_64, f0xa78_32, f0xa80_64, f0xa88_64, f0xa90_32 */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406e6140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e6140_32) == 8, "");

// 0x1406e6140 class_141c79d88__vf105 (594 bytes)
// likely: that there is no result (heuristic)
void class_141c79d88__vf105(struct class_141c79d88 *this)
{
    uint32_t v1, v14;
    bool v2, v15;
    void *v3, *v16;
    struct s_1403ab3f0_0 *v4;
    struct s_1403b9410_0 *v5;
    uint64_t v6, v7, v9, v10, v11, v12, v13, v19, v20, v23;
    struct s_1403b9410_1 *v8;
    struct s_1403ab3f0_0 *v17;
    struct s_1403b9410_0 *v18;
    struct s_1403b9410_1 *v21;
    struct s_1406e6140_32 *v22;

    v1 = this->f0xa78_32;
    v2 = v1 == 0;
    if ((v2 ? 0 : v1 - 1) != 0) {
        if (v2) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)this->f0xa70_64;
        }
        v4 = *(ptr_u *)&g_1424f43e0;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424f43e0 = sub_1404791f0(u"Engine");
            sub_14047b140();
            v4 = *(ptr_u *)&g_1424f43e0;
        }
        v5 = (struct s_1403b9410_0 *)sub_1403c3700(v4, 0, v3, 0, 0, 0);
        if (v5 == NULL) {
            if (this->f0xa78_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = this->f0xa70_64;
            }
            v7 = (uint64_t)u"Failed to load DLCEnumerator class (%s)";
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, v7, v6) /* likely */;
        } else {
            v8 = (struct s_1403b9410_1 *)sub_1403ada40();
            v9 = sub_1403b9410(v5, v8, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            this->f0xa68_64 = v9;
            if (v9 == 0) {
                if (this->f0xa78_32 == 0) {
                    v10 = (uint64_t)u"Failed to create DLCEnumerator class (%s)";
                    v11 = (uint64_t)&g_141a682c0;
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, v10, v11) /* likely */;
                } else {
                    v12 = (uint64_t)u"Failed to create DLCEnumerator class (%s)";
                    v13 = this->f0xa70_64;
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, v12, v13) /* likely */;
                }
            }
        }
    }
    v14 = this->f0xa90_32;
    v15 = v14 == 0;
    if ((v15 ? 0 : v14 - 1) == 0) {
        return;
    }
    if (v15) {
        v16 = (void *)&g_141a682c0;
    } else {
        v16 = (void *)this->f0xa88_64;
    }
    v17 = *(ptr_u *)&g_1424f43f0;
    if (v17 == NULL) {
        *(uint64_u *)&g_1424f43f0 = sub_140479290(u"Engine");
        sub_14047b1c0();
        v17 = *(ptr_u *)&g_1424f43f0;
    }
    v18 = (struct s_1403b9410_0 *)sub_1403c3700(v17, 0, v16, 0, 0, 0);
    if (v18 == NULL) {
        if (this->f0xa90_32 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = this->f0xa88_64;
        }
        v20 = (uint64_t)u"Failed to load DLCManager class (%s)";
    } else {
        v21 = (struct s_1403b9410_1 *)sub_1403ada40();
        v22 = (struct s_1406e6140_32 *)sub_1403b9410(v18, v21, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        this->f0xa80_64 = (uint64_t)v22;
        if (v22 != NULL) {
            v23 = *(uint64_u *)(v22->f0x0_64 + 536);
            ((fn_t)v23)(v22, sub_1403a9c70(v22, *(uint64_u *)&g_1424fbe88, 0), 0, 0) /* likely */;
            return;
        }
        if (this->f0xa90_32 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = this->f0xa88_64;
        }
        v20 = (uint64_t)u"Failed to create DLCManager class (%s)";
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, v20, v19) /* likely */;
    return;
}
