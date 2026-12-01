/* sub_1417e8400 @ 0x1417e8400
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\Scene.cpp
 * 201 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e845c sub_141859160
 *   0x1417e8465 sub_141859250
 *   0x1417e848c sub_141748260
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207fea8 "..\\..\\Core\\Common\\src\\Scene.cpp"
 *   0x1420800f8 "Fluid dynamics update task did not succeed. Error code: %i."
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417e8400(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x210_64, f0x218_64, f0x68c_32 */

// 0x1417e8400 sub_1417e8400 (201 bytes)
// likely: the result (heuristic)
uint64_t sub_1417e8400(struct class_14207d4d0 *this)
{
    int64_t v1;
    uint64_t v2, v3, v5, v6;
    uint32_t v4;

    v1 = this->f0x218_64 - this->f0x210_64;
    if ((uint32_t)((uint64_t)v1 >> 2) == 0) {
        return v1 >> 2;
    }
    v2 = 0;
    v3 = (uint32_t)((uint64_t)v1 >> 2);
    do {
        v4 = *(uint32_u *)(v2 + this->f0x210_64);
        v5 = sub_141859160(v4);
        v6 = sub_141859250(v4);
        if ((uint32_t)v5 == 2) goto continue_b5;
        v6 = sub_141748260(4, "..\\..\\Core\\Common\\src\\Scene.cpp", 2375, 0, "Fluid dynamics update task did not succeed. Error code: %i.", (uint32_t)v5) /* likely */;
        if (this->f0x68c_32 == 0) {
            this->f0x68c_32 = v5;
        }
    continue_b5:
        v2 = v2 + 4;
        v3 = v3 - 1;
    } while (v3 != 0);
    return v6;
}
