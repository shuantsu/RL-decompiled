/* class_1420a4da8::class_1420a4da8 @ 0x14195c060
 * name: class_1420a4da8::class_1420a4da8 (vtable); C name class_1420a4da8__ctor
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 375 bytes, 11 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01cf0, unwind sub_141a01d00, unwind sub_141a01d10
 * calls:
 *   0x14195c0b1 sub_1418e9680
 *   0x14195c0c9 sub_14195c520
 *   0x14195c0de sub_14195c4b0
 *   0x14195c0f8 sub_14195c520
 *   0x14195c165 sub_1417dc5f0
 *   0x14195c17b memcpy (import)
 *   0x14195c191 sub_1417dc600
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * globals:
 *   0x1420a4da8 g_1420a4da8 stored
 * constructor candidate of class_1420a4da8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a4da8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64, f0x14_32, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_64 */

struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x40_32 */

// 0x14195c060 class_1420a4da8__ctor (375 bytes)
// likely: the result (heuristic)
struct class_1420a4da8 *class_1420a4da8__ctor(struct class_1420a4da8 *this, struct class_1420a3848 *a2)
{
    uint16_t v1, v8;
    uint32_t v2, v3, v5, v6;
    uint64_t v4, v7;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a4da8;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    sub_1418e9680((void *)this + 48);
    this->f0x28_64 = (uint64_t)a2;
    if (this->f0x10_32 <= 6) {
        sub_14195c520((void *)this + 8, 6);
    }
    if (this->f0x20_32 > 6) {
        v1 = 0;
    } else {
        sub_14195c4b0((void *)this + 24, 6);
        v1 = 0;
    }
    do {
        v2 = this->f0x10_32;
        if (v2 <= this->f0x14_32) {
            sub_14195c520((void *)this + 8, (uint32_t)(((uint64_t)v2 << 1) + 1));
        }
        v3 = this->f0x14_32;
        v4 = ((uint64_t)v3 << 5) + this->f0x8_64;
        this->f0x14_32 = v3 + 1;
        *(uint32_u *)(v4 + 12) = (*(uint32_u *)(this->f0x28_64 + 64) << 22) + 0x3c0000 + v1;
        *(uint32_u *)(v4 + 16) = 5;
        *(ptr_u *)(v4 + 24) = this;
        *(uint32_u *)(v4 + 8) = 7;
        v5 = this->f0x20_32;
        if (v5 > this->f0x24_32) goto continue_b9;
        v6 = ((uint64_t)v5 << 1) + 1;
        if (v5 < v6) {
            v7 = sub_1417dc5f0((uint64_t)v6 << 1, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
            memcpy(v7, this->f0x18_64, (uint64_t)this->f0x24_32 << 1) /* likely */;
            sub_1417dc600();
            this->f0x18_64 = v7;
            this->f0x20_32 = v6;
        }
    continue_b9:
        *(uint16_u *)(this->f0x18_64 + ((uint64_t)this->f0x24_32 << 1)) = v1;
        this->f0x24_32 = this->f0x24_32 + 1;
        v8 = v1 + 1;
        v1 = v8;
    } while (v1 < 6);
    return this;
}
