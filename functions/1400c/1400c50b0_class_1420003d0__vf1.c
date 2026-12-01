/* class_1420003d0::vf1 @ 0x1400c50b0
 * name: class_1420003d0::vf1 (vtable); C name class_1420003d0__vf1
 * 420 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c5260, unwind sub_1400c5290, unwind sub_1400c52c0
 * calls:
 *   0x1400c5135 sub_1400bc420
 *   0x1400c5170 sub_140602330
 *   0x1400c518c sub_14170a484
 *   0x1400c51ae sub_140085710
 *   0x1400c51c0 sub_14170a418
 *   0x1400c51d1 sub_14170a484
 *   0x1400c51f3 sub_140085710
 *   0x1400c5205 sub_14170a418
 *   0x1400c5216 sub_14170a484
 *   0x1400c5238 sub_140085710
 *   0x1400c524a sub_14170a418
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 *   0x1420003ff "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer::Random..."
 * globals:
 *   0x1424fb268 g_1424fb268 write 8
 *   0x1424fb270 g_1424fb270 read|write 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x14251dee8 g_14251dee8 write|arg 8
 *   0x14251def0 g_14251def0 read|write 4
 *   0x14251def8 g_14251def8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * class: class_1420003d0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420003d0 vtable_1420003d0 [code]
 * interface:
 *   signature: void class_1420003d0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c50b0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c50b0_3) == 4, "");

struct s_1400bc420_0; /* likely: accessed elsewhere (types.h) */

struct class_1420003d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_1400c50b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c50b0_32) == 96, "");

struct s_1400c50b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c50b0_33) == 100, "");

struct s_1400c50b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c50b0_34) == 100, "");

struct s_1400c50b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c50b0_35) == 100, "");

// 0x1400c50b0 class_1420003d0__vf1 (420 bytes)
// likely: that there is no result (heuristic)
void class_1420003d0__vf1(struct class_1420003d0 *this, uint64_t a2, struct s_1400bc420_0 *a3, struct s_1400c50b0_3 *a4)
{
    struct s_1400c50b0_32 *gs_base; // = gs_base at entry
    void *v1;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251def8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251def8);
        if (*(uint32_u *)&g_14251def8 == -1) {
            *(ptr_u *)&g_14251dee8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer::RandomNumberType]";
            *(uint32_u *)&g_14251def0 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251def8);
        }
    }
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    if (*(uint32_u *)&g_14251def0 == *(uint32_u *)&g_1424fb270) {
        if ((uint8_t)sub_1400bc420(a3, a4, (void *)this + 32) != 0) {
            return;
        }
    }
    if (*(int32_u *)&g_14251def8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251def8);
        if (*(uint32_u *)&g_14251def8 == -1) {
            *(ptr_u *)&g_14251dee8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer::RandomNumberType]";
            *(uint32_u *)&g_14251def0 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251def8);
        }
    }
    sub_140602330(a2, &g_14251dee8, a3);
    a4->f0x0_32 = this->f0x20_32;
    return;
}
