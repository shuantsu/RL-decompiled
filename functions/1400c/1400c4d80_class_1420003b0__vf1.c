/* class_1420003b0::vf1 @ 0x1400c4d80
 * name: class_1420003b0::vf1 (vtable); C name class_1420003b0__vf1
 * 431 bytes, 13 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c4f30, unwind sub_1400c4f60, unwind sub_1400c4f90
 * calls:
 *   0x1400c4e05 sub_1400bc420
 *   0x1400c4e40 sub_140602330
 *   0x1400c4e4f sub_1400a1ae0
 *   0x1400c4e67 sub_14170a484
 *   0x1400c4e89 sub_140085710
 *   0x1400c4e9b sub_14170a418
 *   0x1400c4eac sub_14170a484
 *   0x1400c4ece sub_140085710
 *   0x1400c4ee0 sub_14170a418
 *   0x1400c4ef1 sub_14170a484
 *   0x1400c4f13 sub_140085710
 *   0x1400c4f25 sub_14170a418
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 *   0x1420004b9 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]"
 * globals:
 *   0x1424fb268 g_1424fb268 write 8
 *   0x1424fb270 g_1424fb270 read|write 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x14251df18 g_14251df18 write|arg 8
 *   0x14251df20 g_14251df20 read|write 4
 *   0x14251df28 g_14251df28 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * class: class_1420003b0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420003b0 vtable_1420003b0 [code]
 * interface:
 *   signature: void class_1420003b0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400bc420_0; /* likely: accessed elsewhere (types.h) */

struct class_1420003b0; /* likely: a class, its layout is in types.h */

struct s_1400c4d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c4d80_32) == 96, "");

struct s_1400c4d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c4d80_33) == 100, "");

struct s_1400c4d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c4d80_34) == 100, "");

struct s_1400c4d80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c4d80_35) == 100, "");

// 0x1400c4d80 class_1420003b0__vf1 (431 bytes)
// likely: that there is no result (heuristic)
void class_1420003b0__vf1(struct class_1420003b0 *this, uint64_t a2, struct s_1400bc420_0 *a3, struct s_1400a1ae0_0 *a4)
{
    struct s_1400c4d80_32 *gs_base; // = gs_base at entry
    void *v1;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251df28);
        if (*(uint32_u *)&g_14251df28 == -1) {
            *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
            *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251df28);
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
    if (*(uint32_u *)&g_14251df20 == *(uint32_u *)&g_1424fb270) {
        if ((uint8_t)sub_1400bc420(a3, a4, (void *)this + 32) != 0) {
            return;
        }
    }
    if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251df28);
        if (*(uint32_u *)&g_14251df28 == -1) {
            *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
            *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251df28);
        }
    }
    sub_140602330(a2, &g_14251df18, a3);
    sub_1400a1ae0(a4, (void *)this + 32);
    return;
}
