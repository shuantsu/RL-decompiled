/* class_14207d4d0::vf30 @ 0x1417e49f0
 * name: class_14207d4d0::vf30 (vtable); C name class_14207d4d0__vf30
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\Scene.cpp
 * 609 bytes, 45 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e4a98 (indirect)
 *   0x1417e4b35 sub_14186c480
 *   0x1417e4c1d sub_141748260
 * tail calls:
 *   sub_141872110
 * structure: 18 ifs, 1 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14207fea8 "..\\..\\Core\\Common\\src\\Scene.cpp"
 *   0x14207fec8 "Scene::removeJoint: joint is not in the scene."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207d4d0 (slot 30, introduced)
 * vtable slots:
 *   slot 30 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_8, f0x160_64, f0x168_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0xf0_64, f0xf8_64, f0x2b4_32, f0x4c0_64 */

struct s_1417e49f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417e49f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e49f0_32) == 16, "");

struct s_1417e49f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5664];
    uint32_t f0x1620_32;
    uint8_t _pad_0x1624[20];
    uint32_t f0x1638_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e49f0_33) == 5692, "");

struct s_14186c480_0; /* likely: accessed elsewhere (types.h) */

struct s_1417e49f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417e49f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e49f0_34) == 16, "");

// 0x1417e49f0 class_14207d4d0__vf30 (609 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf30(struct class_14207d4d0 *this, struct class_142093a48 *a2)
{
    uint32_t v1, v10;
    uint64_t v2, v3, v4, v8, v9, v13, v14, v16, v18;
    struct s_14186c480_0 *v5, *v6;
    void *v7;
    struct s_1417e49f0_34 *v11, *v12;
    struct s_1417e49f0_32 *v15, *v17;

    if ((a2->f0x38_8 & 1) != 0) {
        this->f0x2b4_32 = this->f0x2b4_32 - 1;
        v1 = (uint32_t)a2->vt->vf28__purecall(a2) /* likely */;
        if (v1 > 9) {
            v2 = 5784;
        } else {
            switch ((int64_t)(int32_t)v1) {
            case 0:
                v2 = 6120;
                break;
            case 1:
                v2 = 5832;
                break;
            case 2:
                v2 = 5880;
                break;
            case 3:
                v2 = 5784;
                break;
            case 4:
                v2 = 6072;
                break;
            case 5:
                v2 = 6024;
                break;
            case 6:
                v2 = 5928;
                break;
            case 7:
                v2 = 6168;
                break;
            case 8:
                v2 = 5976;
                break;
            case 9:
                v2 = 5736;
                break;
            default:
                __unreachable();
            }
        }
        v3 = v2 + this->f0x4c0_64;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
        v4 = this->f0x4c0_64 + 5664;
        *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
        v5 = (struct s_14186c480_0 *)a2->f0x160_64;
        if (v5 != NULL) {
            sub_14186c480(v5, a2, (void *)this + 216);
        } else {
            v6 = (struct s_14186c480_0 *)a2->f0x168_64;
            if (v6 != NULL) {
                sub_14186c480(v6, a2, (void *)this + 216);
            }
        }
        if ((uint32_t)((this->f0xe0_64 - this->f0xd8_64) >> 3) == 0) {
            v7 = (void *)__clobbered_r8;
        } else {
            v8 = 0;
            do {
                v9 = this->f0xd8_64;
                v7 = (void *)(v9 + (v8 << 3));
                if (*(uint64_u *)v7 != (uint64_t)a2) goto continue_1417e4ba4;
                if ((uint32_t)v8 != (uint32_t)((this->f0xe0_64 - v9) >> 3) - 1) {
                    *(uint64_u *)v7 = *(uint64_u *)(v9 + ((uint64_t)((uint32_t)((this->f0xe0_64 - v9) >> 3) - 1) << 3));
                }
                this->f0xe0_64 = this->f0xe0_64 - 8;
            continue_1417e4ba4:
                v10 = (uint32_t)v8 + 1;
                v8 = v10;
            } while (v10 < (uint32_t)((this->f0xe0_64 - this->f0xd8_64) >> 3));
        }
        v11 = (struct s_1417e49f0_34 *)this->f0xf0_64;
        if ((void *)a2 == v11) {
            this->f0xf0_64 = a2->f0x8_64;
            a2->f0x8_64 = 0;
            sub_141872110(a2, 0, v7, __noarg) /* likely */; return;
        }
        while (v11 != NULL) {
            v12 = (struct s_1417e49f0_34 *)v11->f0x8_64;
            if ((void *)v12 == a2) {
                v11->f0x8_64 = a2->f0x8_64;
                a2->f0x8_64 = 0;
                sub_141872110(a2, 0, v7, __noarg) /* likely */; return;
            }
            v11 = v12;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        v13 = 2;
        v14 = 1603;
    } else {
        v15 = (struct s_1417e49f0_32 *)this->f0xf8_64;
        if ((void *)a2 == v15) {
            this->f0xf8_64 = a2->f0x8_64;
            v16 = this->f0x4c0_64 + 5688;
            *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
            return;
        }
        while (v15 != NULL) {
            v17 = (struct s_1417e49f0_32 *)v15->f0x8_64;
            if ((void *)v17 == a2) {
                v15->f0x8_64 = a2->f0x8_64;
                v18 = this->f0x4c0_64 + 5688;
                *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
                return;
            }
            v15 = v17;
        }
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        v13 = 206;
        v14 = 1542;
    }
    sub_141748260(v13, "..\\..\\Core\\Common\\src\\Scene.cpp", v14, 0, "Scene::removeJoint: joint is not in the scene.");
    return;
}
