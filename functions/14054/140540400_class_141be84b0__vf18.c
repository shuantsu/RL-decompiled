/* class_141be84b0::vf18 @ 0x140540400
 * name: class_141be84b0::vf18 (vtable); C name class_141be84b0__vf18
 * 387 bytes, 21 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054041b class_141bab1c8::vf18
 *   0x140540426 (indirect)
 *   0x140540465 sub_140324c10
 *   0x140540488 memcpy (import)
 *   0x140540498 sub_1403c4d50
 *   0x1405404bc _wcsicmp (import)
 *   0x1405404e7 sub_140324820
 *   0x140540543 sub_140891180
 *   0x14054056e sub_1405410d0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141be3cb0 u"SimpleMeshMassiveLODDistance"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141be84b0 (slot 18, overrides class_141bab1c8::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141be84b0 vtable_141be84b0 [code]
 * interface:
 *   signature: void class_141be84b0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be84b0; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x280_64, f0x2d0_64, f0x2d8_32, f0x360_32, f0x3a0_64 */

struct s_140540400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540400_32) == 60, "");

struct s_140540400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540400_33) == 368, "");

struct s_140540400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540400_34) == 404, "");

// 0x140540400 class_141be84b0__vf18 (387 bytes)
// likely: that there is no result (heuristic)
void class_141be84b0__vf18(struct class_141be84b0 *this, void *a2)
{
    struct s_140540400_32 *v1;
    uint8_t v2, v3;
    uint32_t v4, v15;
    uint64_t v5, v7, v14;
    int32_t v6;
    struct class_141be84b0 *v8, *v10, *v12;
    struct s_140540400_33 *v9, *v11, *v13;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    class_141bab1c8__vf18((struct class_141bab1c8 *)this, a2);
    if ((uint32_t)this->vt->vf14(this) /* likely */ != 0) {
        return;
    }
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_18);
            v4 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v5;
            v6 = *(uint32_u *)local_10;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_10;
            }
        }
        if ((uint32_t)_wcsicmp(v4 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"SimpleMeshMassiveLODDistance") /* likely */ != 0) {
            v2 = 7;
            v3 = 0;
        } else {
            v2 = 7;
            v3 = 1;
        }
    }
    if ((v2 & 1) != 0) {
        *(uint64_u *)local_10 = 0;
        v7 = local_18;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    }
    if (v3 != 0) {
        v8 = (struct class_141be84b0 *)this->f0x3a0_64;
        if (v8 == NULL) {
            v9 = (struct s_140540400_33 *)this->f0x2d0_64;
            if (v9 != NULL) {
                v9->f0x16c_32 = this->f0x360_32;
                v10 = this;
                v11 = (struct s_140540400_33 *)this->f0x2d0_64;
                sub_140891180(v10, v11);
            }
        } else {
            *(uint32_u *)(v8->f0x268_64 + 364) = this->f0x360_32;
            v12 = (struct class_141be84b0 *)this->f0x3a0_64;
            v13 = (struct s_140540400_33 *)v12->f0x268_64;
            sub_140891180(v12, v13);
        }
    }
    v14 = this->f0x280_64 + 400;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = (((this->f0x2d8_32 >> 5) ^ v15) & 4) ^ v15;
    sub_1405410d0(this);
    return;
}
