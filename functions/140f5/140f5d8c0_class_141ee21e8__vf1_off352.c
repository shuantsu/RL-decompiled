/* class_141ee21e8::vf1_off352 @ 0x140f5d8c0
 * name: class_141ee21e8::vf1_off352 (vtable); C name class_141ee21e8__vf1_off352
 * 398 bytes, 25 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5d946 sub_14053a3a0
 *   0x140f5d952 sub_14053dba0
 *   0x140f5d98e (indirect)
 *   0x140f5d9a5 sub_140536080
 *   0x140f5d9cc (indirect)
 *   0x140f5d9e8 sub_1402d2ec0
 *   0x140f5da0a (indirect)
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 *   0x142517468 g_142517468 read 8
 * class: class_141ee21e8 (slot 1 of its table at +0x160, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141ee2538 vtable_141ee2538 [code]
 * interface:
 *   signature: void class_141ee21e8__vf1_off352(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_140f5d8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[508];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5d8c0_32) == 644, "");

struct s_140f5d8c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f5d8c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5d8c0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f5d8c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f5d8c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5d8c0_34) == 136, "");

struct s_140f5d8c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5d8c0_35) == 648, "");

// 0x140f5d8c0 class_141ee21e8__vf1_off352 (398 bytes)
// likely: that there is no result (heuristic)
void class_141ee21e8__vf1_off352(struct class_141c070c0 *this)
{
    void *v1, *v2, *v7, *v12, *v14;
    struct s_140f5d8c0_32 *v3;
    uint64_t v4, v11, v13;
    int32_t v5, v15, v16;
    struct s_140f5d8c0_33 *v6;
    struct s_140f5d8c0_34 *v8;
    uint32_t v9;
    struct s_140f5d8c0_35 *v10;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)this + 96;
    if (*(uint64_u *)v1 == 0) {
        return;
    }
    v2 = (void *)this + 64;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL || v3->f0x78_32 == 0) {
        return;
    }
    if ((int32_t)v3->f0x280_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3->f0x278_64 + v4 + 48);
        if (v6 == NULL) goto continue_b21;
        if (*(uint64_u *)&g_1424f66d8 == 0) {
            *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
            sub_14053dba0();
        }
        v7 = *(ptr_u *)&g_1424f66d8;
        if (v7 != NULL) {
            v8 = (struct s_140f5d8c0_34 *)v6->f0x50_64;
            if (v8 == NULL) goto continue_b21;
            while (v8 != v7) {
                v8 = (struct s_140f5d8c0_34 *)v8->f0x80_64;
                if (v8 == NULL) goto continue_b21;
            }
        }
        if ((int32_t)VCALL(v6, 137)(v6) /* likely */ < 1) goto continue_b21;
        v9 = 0;
        for (;;) {
            v10 = (struct s_140f5d8c0_35 *)sub_140536080(v6, v9) /* likely */;
            if (v10 == NULL) goto continue_140f5d9c4;
            v11 = *(uint64_u *)v1;
            if ((uint64_t)v10 == v11 || v10->f0x280_64 == v11) {
                sub_1402d2ec0(&local_38, *(uint64_u *)v2 + 144);
                v12 = (void *)v10->f0x0_64;
                v13 = *(uint64_u *)&g_142517468;
                local_28 = local_38;
                VTCALL(v12, 128)(v10, v13, &local_28) /* likely */;
                v14 = (void *)this + 88;
                *(uint32_u *)v14 = *(uint32_u *)v14 & 0xfffffffe;
                goto continue_b21;
            }
        continue_140f5d9c4:
            v15 = v9 + 1;
            if (v15 < (int32_t)VCALL(v6, 137)(v6) /* likely */) {
                v9 = v15;
            } else {
                break;
            }
        }
    continue_b21:
        v3 = *(ptr_u *)v2;
        v16 = v5 + 1;
        v4 = v4 + 304;
        v5 = v16;
    } while (v5 < (int32_t)v3->f0x280_32);
    return;
}
