/* sub_141748100 @ 0x141748100
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\TriangleMesh.cpp
 * 128 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141748160 sub_141748260
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142071610 "heightFieldVerticalExtent is not outside of the vertex coord..."
 *   0x1420716a8 "..\\..\\Core\\Common\\src\\TriangleMesh.cpp"
 * interface:
 *   signature: i32@rax sub_141748100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071118; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0xfc_32, f0xfc_64, f0x100_32 */

// 0x141748100 sub_141748100 (128 bytes)
// likely: the result (heuristic)
int32_t sub_141748100(struct class_142071118 *a1)
{
    int32_t v1;
    float v2;
    void *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = a1->f0xfc_32;
    if (v1 == 255) {
        return (int64_t)v1;
    }
    v2 = a1->f0x100_f32;
    v3 = (void *)a1 + ((int64_t)v1 << 2);
    if (!(v2 > *(float_u *)(v3 + 204))) {
        v4 = v1;
    } else {
        if (!(v2 >= *(float_u *)(v3 + 216))) {
            v5 = sub_141748260(206, "..\\..\\Core\\Common\\src\\TriangleMesh.cpp", 110, 0, "heightFieldVerticalExtent is not outside of the vertex coordinate range of the mesh along the heightFieldVerticalAxis!  HeightField mode ignored!");
            a1->f0xfc_64 = 255;
            a1->f0xf8_32 = 255;
            return v5;
        }
        v4 = (uint32_t)v1 | 8;
    }
    a1->f0xf8_32 = v4;
    return v4;
}
