/* class_141c3c0f8::vf1 @ 0x1405d4350
 * name: class_141c3c0f8::vf1 (vtable); C name class_141c3c0f8__vf1
 * 390 bytes, 19 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ca5c0, unwind sub_1419ca5e0
 * calls:
 *   0x1405d4397 sub_140085710
 *   0x1405d43ca sub_140085710
 *   0x1405d43fa sub_1400bc420
 *   0x1405d4421 sub_140085710
 *   0x1405d4439 sub_140602330
 *   0x1405d4467 sub_1405f7cd0
 *   0x1405d4490 memcpy (import)
 *   0x1405d449c memset (import)
 *   0x1405d44a1 _errno (import)
 *   0x1405d44ad _invalid_parameter_noinfo (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3c8c7 "eInfoTypeUtil::TypeName<int>(void)"
 *   0x141c3c907 "eInfoTypeUtil::TypeName<class CryptoPP::ConstByteArrayParame..."
 * globals:
 *   0x1424fb268 g_1424fb268 write 8
 *   0x1424fb270 g_1424fb270 read|write 4
 *   0x1424fb278 g_1424fb278 read|write 4
 *   0x1424fb280 g_1424fb280 write|arg 8
 *   0x1424fb288 g_1424fb288 read|write 4
 *   0x1424fb290 g_1424fb290 read|write 4
 * class: class_141c3c0f8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c3c0f8 vtable_141c3c0f8 [code]
 * interface:
 *   signature: void class_141c3c0f8__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d4350_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4350_3) == 56, "");

struct s_1400bc420_0; /* likely: accessed elsewhere (types.h) */

struct class_141c3c0f8; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x28_64, f0x30_64, f0x48_64, f0x50_64 */

// 0x1405d4350 class_141c3c0f8__vf1 (390 bytes)
// likely: that there is no result (heuristic)
void class_141c3c0f8__vf1(struct class_141c3c0f8 *this, uint64_t a2, struct s_1400bc420_0 *a3, struct s_1405d4350_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5;
    void *v6;
    uint64_t v7, v8, v9, v10;

    v1 = *(uint32_u *)&g_1424fb290;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_1424fb290 = v1 | 1;
        *(ptr_u *)&g_1424fb280 = "eInfoTypeUtil::TypeName<class CryptoPP::ConstByteArrayParameter>(void)";
        *(uint32_u *)&g_1424fb288 = (uint32_t)sub_140085710();
        v2 = *(uint32_u *)&g_1424fb290;
    }
    v3 = *(uint32_u *)&g_1424fb278;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = *(uint32_u *)&g_1424fb270;
    } else {
        *(uint32_u *)&g_1424fb278 = v3 | 1;
        *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName<int>(void)";
        v5 = (uint32_t)sub_140085710();
        *(uint32_u *)&g_1424fb270 = v5;
        v4 = v5;
        v2 = *(uint32_u *)&g_1424fb290;
    }
    if (*(uint32_u *)&g_1424fb288 == v4) {
        if ((uint8_t)sub_1400bc420(a3, a4, (void *)this + 32) != 0) {
            return;
        }
        v2 = *(uint32_u *)&g_1424fb290;
    }
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424fb290 = v2 | 1;
        *(ptr_u *)&g_1424fb280 = "eInfoTypeUtil::TypeName<class CryptoPP::ConstByteArrayParameter>(void)";
        *(uint32_u *)&g_1424fb288 = (uint32_t)sub_140085710();
    }
    sub_140602330(a2, &g_1424fb280, a3);
    a4->f0x0_8 = this->f0x20_8;
    a4->f0x8_64 = this->f0x28_64;
    a4->f0x10_64 = this->f0x30_64;
    v6 = (void *)a4 + 24;
    if ((uint64_t)v6 == (uint64_t)this + 56) {
        a4->f0x20_64 = 0xffffffffffffffff;
        return;
    }
    sub_1405f7cd0(v6, this->f0x48_64);
    v7 = a4->f0x30_64;
    if (v7 == 0) {
        a4->f0x20_64 = 0xffffffffffffffff;
        return;
    }
    v8 = this->f0x50_64;
    if (v8 == 0) {
        a4->f0x20_64 = 0xffffffffffffffff;
        return;
    }
    v9 = this->f0x48_64;
    v10 = a4->f0x28_64;
    if (v9 != 0) {
        if (v10 < v9) {
            memset(v7, 0, v10) /* likely */;
            *(uint32_u *)_errno() /* likely */ = 34;
            _invalid_parameter_noinfo() /* likely */;
        } else {
            memcpy(v7, v8, v9) /* likely */;
        }
    }
    a4->f0x20_64 = 0xffffffffffffffff;
    return;
}
