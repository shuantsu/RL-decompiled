/* class_141d30380::~class_141d30380 @ 0x140ab9530
 * name: class_141d30380::~class_141d30380 (vtable); C name class_141d30380__dtor
 * 317 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab9559 sub_140324820
 *   0x140ab9562 sub_140324820
 *   0x140ab956e sub_140324820
 *   0x140ab95a1 sub_140324820
 *   0x140ab95d3 sub_140324c10
 *   0x140ab95ee sub_140324820
 *   0x140ab95fd sub_1402d35a0
 *   0x140ab9615 sub_140324820
 *   0x140ab9628 sub_1402d3ad0
 *   0x140ab9640 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d30380 g_141d30380 stored
 * destructor of class_141d30380 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141d30380__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0xa8_64, f0xb0_32, f0xb8_64, f0x108_64, f0x110_32, f0x160_64, f0x168_32, f0x16c_32, f0x188_64, f0x190_64 */

// 0x140ab9530 class_141d30380__dtor (317 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__dtor(struct class_141d30380 *this)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;

    this->vt = (void *)&g_141d30380;
    sub_140324820(this->f0x58_64) /* likely */;
    sub_140324820(this->f0x60_64) /* likely */;
    sub_140324820(this->f0xb8_64) /* likely */;
    v1 = this->f0x168_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = this->f0x160_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    this->f0x168_32 = 0;
    if (this->f0x16c_32 != 0) {
        this->f0x16c_32 = 0;
        v6 = this->f0x160_64;
        if (v6 != 0) {
            this->f0x160_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    this->f0x190_64 = 0;
    v7 = this->f0x188_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x188_64 = 0;
    }
    sub_1402d35a0((void *)this + 352);
    this->f0x110_32 = 0;
    v8 = this->f0x108_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        this->f0x108_64 = 0;
    }
    sub_1402d3ad0((void *)this + 200);
    this->f0xb0_32 = 0;
    v9 = this->f0xa8_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        this->f0xa8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 104); return;
}
