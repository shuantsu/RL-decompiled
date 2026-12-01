/* sub_1419061c0 @ 0x1419061c0
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\Cloth.cpp
 * 151 bytes, 11 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190624b sub_141748260
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x1420a2a50 "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp"
 *   0x1420a2b80 "save to and load from stream not supported for tearing cloth..."
 *   0x1420a2bc0 "save to and load from stream  not supported for metal cloth."
 *   0x1420a2c00 "save to and load from stream  not supported for clothing clo..."
 *   0x1420a2c40 "save to and load from stream  not supported for hierarchical..."
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1419061c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x548_64, f0x550_64, f0x558_64, f0x560_64, f0x568_64 */

// 0x1419061c0 sub_1419061c0 (151 bytes)
// likely: the result (heuristic)
int8_t sub_1419061c0(struct class_1420a2590 *this)
{
    uint64_t v1, v2;

    if (this->f0x548_64 != 0 || this->f0x550_64 != 0) {
        v1 = (uint64_t)"save to and load from stream not supported for tearing cloth.";
        v2 = 2340;
    } else if (this->f0x558_64 == 0) {
        if (this->f0x560_64 == 0) {
            if (this->f0x568_64 == 0) {
                return 1;
            }
            v1 = (uint64_t)"save to and load from stream  not supported for hierarchical cloth.";
            v2 = 2361;
        } else {
            v1 = (uint64_t)"save to and load from stream  not supported for clothing cloth.";
            v2 = 2354;
        }
    } else {
        v1 = (uint64_t)"save to and load from stream  not supported for metal cloth.";
        v2 = 2347;
    }
    sub_141748260(206, "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp", v2, 0, v1);
    return 0;
}
