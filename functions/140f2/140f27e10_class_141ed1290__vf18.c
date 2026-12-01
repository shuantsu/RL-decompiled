/* class_141ed1290::vf18 @ 0x140f27e10
 * name: class_141ed1290::vf18 (vtable); C name class_141ed1290__vf18
 * 424 bytes, 19 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f27e32 sub_1403b22b0
 *   0x140f27e71 sub_140324c10
 *   0x140f27e94 memcpy (import)
 *   0x140f27ea4 sub_1403c4d50
 *   0x140f27ec8 _wcsicmp (import)
 *   0x140f27eed sub_140324820
 *   0x140f27f07 sub_140f4f170
 *   0x140f27f11 sub_1403378d0
 *   0x140f27f2f sub_1403ada40
 *   0x140f27f5d sub_1403b9410
 *   0x140f27f6f (indirect)
 *   0x140f27f87 (indirect)
 *   0x140f27fa0 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e7e400 u"Generator"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142516048 g_142516048 read|write 4
 * class: class_141ed1290 (slot 18, overrides sub_140f27dc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141ed1290 vtable_141ed1290 [code]
 * interface:
 *   signature: void class_141ed1290__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed1290; /* likely: a class, its layout is in types.h; fields used here: f0x108_64 */

struct s_140f27e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27e10_32) == 60, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f27e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_140f27e10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27e10_33) == 272, "");

struct s_140f27e10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27e10_34) == 88, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140f27e10 class_141ed1290__vf18 (424 bytes)
// likely: that there is no result (heuristic)
void class_141ed1290__vf18(struct class_141ed1290 *this, void *a2)
{
    struct s_140f27e10_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    uint64_t v5, v7;
    int32_t v6;
    void *v8, *v12, *v13;
    struct s_140f27e10_34 *v9;
    struct s_1403b9410_0 *v10;
    struct class_141ed1290 *v11;
    uint64_t local_18;
    uint8_t local_10[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0;
    sub_1403b22b0(this);
    *(uint32_u *)&g_142516048 = *(uint32_u *)&g_142516048 + 1;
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
        if ((uint32_t)_wcsicmp(v4 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"Generator") /* likely */ != 0) {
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
    if (v3 == 0) {
        return;
    }
    v8 = (void *)this->f0x108_64;
    if (v8 == NULL) {
        v9 = *(ptr_u *)(sub_1403378d0(sub_140f4f170(), 0) + 264);
        *(uint64_u *)shadow_1 = 0;
        v10 = (struct s_1403b9410_0 *)v9->f0x50_64;
        if ((uint64_t)this != 0xffffffffffffffff) {
            v11 = this;
        } else {
            v11 = (struct class_141ed1290 *)sub_1403ada40();
        }
        v8 = (void *)sub_1403b9410(v10, v11, *(uint64_u *)shadow_1, 0, v9, *(uint64_u *)&g_1423b8e68, 0, 0);
        this->f0x108_64 = (uint64_t)v8;
    }
    VCALL(v8, 80)(v8) /* likely */;
    v12 = *(ptr_u *)&g_1423b8df0;
    VCALL(v12, 5)(v12, 37, this) /* likely */;
    v13 = *(ptr_u *)&g_1423b8df0;
    VCALL(v13, 5)(v13, 37, this->f0x108_64) /* likely */;
    return;
}
