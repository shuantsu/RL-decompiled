/* class_141cb81f0::vf3 @ 0x1408911d0
 * name: class_141cb81f0::vf3 (vtable); C name class_141cb81f0__vf3
 * 249 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089120d sub_1402d7bd0
 *   0x14089125a sub_140390380
 *   0x14089129e memcpy (import)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * class: class_141cb81f0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141cb81f0 vtable_141cb81f0 [code]
 * interface:
 *   signature: void class_141cb81f0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb81f0; /* likely: a class, its layout is in types.h; fields used here: f0x250_64, f0x258_32, f0x25c_32 */

// 0x1408911d0 class_141cb81f0__vf3 (249 bytes)
// likely: that there is no result (heuristic)
void class_141cb81f0__vf3(struct class_141cb81f0 *this, void *a2)
{
    int32_t v1, v2, v3, v6;
    uint64_t v4, v5, v7, v8;

    v1 = this->f0x258_32;
    v2 = this->f0x25c_32;
    v3 = v1 + 1;
    this->f0x258_32 = v3;
    if (v3 <= v2) {
        *(ptr_u *)(this->f0x250_64 + ((int64_t)v1 << 3)) = a2;
        VCALL(a2, 0)(a2) /* likely */; return;
    }
    v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
    this->f0x25c_32 = v4;
    v5 = this->f0x250_64;
    if ((int32_t)v4 < 1) {
        *(ptr_u *)(this->f0x250_64 + ((int64_t)v1 << 3)) = a2;
        VCALL(a2, 0)(a2) /* likely */; return;
    }
    v6 = v4 << 3;
    v7 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
    v8 = v6 + v7;
    if (v8 > *(uint64_u *)&g_1424f6938) {
        sub_140390380(&g_1424f6920, (uint32_t)(v6 + 8));
        v7 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
        v8 = v7 + v6;
    }
    *(uint64_u *)&g_1424f6930 = v8;
    this->f0x250_64 = v7;
    if (v5 != 0 && v1 >= 1) {
        memcpy(v7, v5, (int64_t)(int32_t)(((int32_t)v4 <= v1 ? (uint32_t)v4 : (uint32_t)v1) << 3)) /* likely */;
    }
    *(ptr_u *)(this->f0x250_64 + ((int64_t)v1 << 3)) = a2;
    VCALL(a2, 0)(a2) /* likely */; return;
}
