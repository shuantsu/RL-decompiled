/* class_141fff5f0::vf1 @ 0x1400e1c40
 * name: class_141fff5f0::vf1 (vtable); C name class_141fff5f0__vf1
 * 404 bytes, 12 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e1de0, unwind sub_1400e1e10, unwind sub_1400e1e40
 * calls:
 *   0x1400e1cb0 sub_1400bc420
 *   0x1400e1ceb sub_140602330
 *   0x1400e1d06 sub_14170a484
 *   0x1400e1d28 sub_140085710
 *   0x1400e1d3a sub_14170a418
 *   0x1400e1d51 sub_14170a484
 *   0x1400e1d73 sub_140085710
 *   0x1400e1d85 sub_14170a418
 *   0x1400e1d96 sub_14170a484
 *   0x1400e1db8 sub_140085710
 *   0x1400e1dca sub_14170a418
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 * globals:
 *   0x1424fb268 g_1424fb268 write|arg 8
 *   0x1424fb270 g_1424fb270 write 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * class: class_141fff5f0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141fff5f0 vtable_141fff5f0 [code]
 * interface:
 *   signature: void class_141fff5f0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400e1c40_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e1c40_3) == 4, "");

struct s_1400bc420_0; /* likely: accessed elsewhere (types.h) */

struct class_141fff5f0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_1400e1c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e1c40_32) == 96, "");

struct s_1400e1c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e1c40_33) == 100, "");

struct s_1400e1c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e1c40_34) == 100, "");

struct s_1400e1c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e1c40_35) == 100, "");

// 0x1400e1c40 class_141fff5f0__vf1 (404 bytes)
// likely: that there is no result (heuristic)
void class_141fff5f0__vf1(struct class_141fff5f0 *this, uint64_t a2, struct s_1400bc420_0 *a3, struct s_1400e1c40_3 *a4)
{
    struct s_1400e1c40_32 *gs_base; // = gs_base at entry
    int32_t v1, v4;
    void *v2;
    uint32_t v3;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = *(uint32_u *)&g_14251dee0;
    v2 = (void *)gs_base + 88;
    if (v1 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v2 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        v3 = *(uint32_u *)&g_14251dee0;
        if (v3 != -1) {
            v4 = v3;
        } else {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
            v4 = *(uint32_u *)&g_14251dee0;
        }
    } else {
        v4 = v1;
    }
    if (v4 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v2 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    if ((uint8_t)sub_1400bc420(a3, a4, (void *)this + 32) != 0) {
        return;
    }
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v2 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    sub_140602330(a2, &g_1424fb268, a3);
    a4->f0x0_32 = this->f0x20_32;
    return;
}
