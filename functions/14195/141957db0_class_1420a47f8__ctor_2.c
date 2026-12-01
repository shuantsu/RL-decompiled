/* class_1420a47f8::class_1420a47f8 (2) @ 0x141957db0
 * name: class_1420a47f8::class_1420a47f8 (2) (vtable); C name class_1420a47f8__ctor_2
 * source (likely, from 2 reporter calls): ..\..\software\src\PxsBroadPhaseMulti.cpp:77, d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcArray.h:62
 * 246 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141957e00 sub_141952d60
 *   0x141957e2d sub_1417dc600
 *   0x141957e3f sub_14038f780
 *   0x141957e57 sub_14194c6f0
 *   0x141957e64 sub_14177bdf0
 *   0x141957e83 sub_1417dc600
 *   0x141957e8d class_1420a59d8::class_1420a59d8 (2)
 * tail calls:
 *   sub_141958420
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4640 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 *   0x1420a48d0 "..\\..\\software\\src\\PxsBroadPhaseMulti.cpp"
 * globals:
 *   0x1420a47f8 g_1420a47f8 stored
 * constructor candidate of class_1420a47f8 [likely: installs]
 * interface:
 *   signature: void class_1420a47f8__ctor_2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x12c_32, f0x130_32, f0x138_64, f0x140_64, f0x14c_8 */

// 0x141957db0 class_1420a47f8__ctor_2 (246 bytes)
// likely: that there is no result (heuristic)
void class_1420a47f8__ctor_2(struct class_1420a47f8 *this)
{
    uint32_t v1, v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a47f8;
    if (this->f0x14c_8 != 0) {
        if (this->f0x130_32 * this->f0x12c_32 != 0) {
            v1 = 0;
            do {
                sub_141952d60((uint64_t)v1 * 480 + this->f0x138_64);
                v2 = v1 + 1;
                v1 = v2;
            } while (v1 < this->f0x130_32 * this->f0x12c_32);
        }
    }
    sub_1417dc600();
    if (this->f0x140_64 != 0) {
        sub_14038f780();
        this->f0x140_64 = 0;
    }
    sub_14194c6f0((void *)this + 264);
    sub_14177bdf0((void *)this + 240);
    if (this->f0xe0_64 != 0) {
        sub_1417dc600();
    }
    class_1420a59d8__ctor_2((struct class_1420a59d8 *)((uint64_t)this + 80));
    sub_141958420((void *)this + 16); return;
}
