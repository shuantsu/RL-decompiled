/* sub_1417e4830 @ 0x1417e4830
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\Scene.cpp
 * 386 bytes, 20 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e4871 sub_141748260
 *   0x1417e48be sub_141753c30
 *   0x1417e48d5 sub_141872110
 *   0x1417e48e6 (indirect)
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207fe78 "Scene::addJoint: joint is already in a scene."
 *   0x14207fea8 "..\\..\\Core\\Common\\src\\Scene.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1417e4830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_8, f0x38_32 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0x2b4_32, f0x4c0_64 */

struct s_1417e4830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5664];
    uint32_t f0x1620_32;
    uint32_t f0x1624_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4830_32) == 5672, "");

// 0x1417e4830 sub_1417e4830 (386 bytes)
// likely: the result (heuristic)
int32_t sub_1417e4830(struct class_14207d4d0 *this, struct class_142093a48 *a2)
{
    uint64_t r9; // = r9 at entry
    uint64_t r8; // = r8 at entry
    uint64_t v1, v3, v4, v5, v7, v8, v10;
    uint32_t v2;
    int32_t v6, v9, v11;

    if ((a2->f0x38_8 & 1) != 0) {
        if (*(uint64_u *)&g_1425578c8 != 0) {
            return sub_141748260(2, "..\\..\\Core\\Common\\src\\Scene.cpp", 1492, 0, "Scene::addJoint: joint is already in a scene.");
        }
        __trap("bp");
    }
    a2->f0x38_32 = a2->f0x38_32 | 1;
    a2->f0x8_64 = this->f0xf0_64;
    this->f0xf0_64 = (uint64_t)a2;
    v1 = this->f0xe0_64;
    if (this->f0xe8_64 <= v1) {
        sub_141753c30((void *)this + 216, (uint32_t)(((int64_t)(v1 - this->f0xd8_64) >> 3 << 1) + 2));
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    *(ptr_u *)this->f0xe0_64 = a2;
    this->f0xe0_64 = this->f0xe0_64 + 8;
    sub_141872110(a2, this, r8, r9) /* likely */;
    this->f0x2b4_32 = this->f0x2b4_32 + 1;
    v2 = (uint32_t)a2->vt->vf28__purecall(a2) /* likely */;
    if (v2 > 9) {
        v3 = 241;
    } else {
        switch ((int64_t)(int32_t)v2) {
        case 0:
            v3 = 255;
            break;
        case 1:
            v3 = 243;
            break;
        case 2:
            v3 = 245;
            break;
        case 3:
            v3 = 241;
            break;
        case 4:
            v3 = 253;
            break;
        case 5:
            v3 = 251;
            break;
        case 6:
            v3 = 247;
            break;
        case 7:
            v3 = 257;
            break;
        case 8:
            v3 = 249;
            break;
        case 9:
            v3 = 239;
            break;
        default:
            __unreachable();
        }
    }
    v4 = v3 * 24;
    v5 = v4 + this->f0x4c0_64;
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    v6 = *(uint32_u *)v5;
    v7 = v4 + this->f0x4c0_64 + 4;
    *(uint32_u *)v7 = v6 < *(int32_u *)v7 ? *(uint32_u *)v7 : (uint32_t)v6;
    v8 = this->f0x4c0_64 + 5664;
    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    v9 = *(uint32_u *)v8;
    v10 = this->f0x4c0_64 + 5668;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v9 < v11 ? v11 : v9;
    return v11;
}
