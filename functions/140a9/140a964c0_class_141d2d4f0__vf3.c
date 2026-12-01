/* class_141d2d4f0::vf3 @ 0x140a964c0
 * name: class_141d2d4f0::vf3 (vtable); C name class_141d2d4f0__vf3
 * 345 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a964ed (indirect)
 *   0x140a9651e (indirect)
 *   0x140a96544 (indirect)
 *   0x140a9656a (indirect)
 *   0x140a9659a (indirect)
 *   0x140a965bd (indirect)
 *   0x140a965e0 (indirect)
 *   0x140a96603 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d2d4f0 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 3 of 0x141d2d4f0 vtable_141d2d4f0 [code]
 *   slot 3 of 0x141d2d540 vtable_141d2d540 [code]
 * interface:
 *   signature: void class_141d2d4f0__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2d4f0; /* likely: a class, its layout is in types.h; fields used here: f0x198_64, f0x1a0_64, f0x1a8_64, f0xad8_64, f0xb00_64 */

// 0x140a964c0 class_141d2d4f0__vf3 (345 bytes)
// likely: that there is no result (heuristic)
void class_141d2d4f0__vf3(struct class_141d2d4f0 *this)
{
    void *v1, *v5, *v8, *v11, *v13, *v15, *v17, *v19;
    int64_t v2;
    uint64_t v3, v4, v6, v7, v9, v10, v12, v14, v16, v18;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 153)(v1, 0, 0) /* likely */;
    v2 = 0;
    do {
        v3 = this->f0xad8_64 + v2;
        v4 = *(uint64_u *)v3;
        *(uint64_u *)v3 = 0;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 225)(v5, v4) /* likely */;
        }
        v6 = this->f0xad8_64 + v2 + 8;
        v7 = *(uint64_u *)v6;
        *(uint64_u *)v6 = 0;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 222)(v8, v7) /* likely */;
        }
        v9 = this->f0xad8_64 + v2 + 16;
        v10 = *(uint64_u *)v9;
        *(uint64_u *)v9 = 0;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 227)(v11, v10) /* likely */;
        }
        v2 = v2 + 32;
    } while (v2 < 2336);
    v12 = this->f0xb00_64;
    this->f0xb00_64 = 0;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 227)(v13, v12) /* likely */;
    }
    v14 = this->f0x198_64;
    this->f0x198_64 = 0;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 219)(v15, v14) /* likely */;
    }
    v16 = this->f0x1a0_64;
    this->f0x1a0_64 = 0;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 219)(v17, v16) /* likely */;
    }
    v18 = this->f0x1a8_64;
    this->f0x1a8_64 = 0;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 219)(v19, v18) /* likely */;
    }
    return;
}
