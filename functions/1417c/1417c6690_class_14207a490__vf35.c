/* class_14207a490::vf35 @ 0x1417c6690
 * name: class_14207a490::vf35 (vtable); C name class_14207a490__vf35
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpScene.cpp
 * 492 bytes, 19 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c6705 sub_141748260
 *   0x1417c674a (indirect)
 *   0x1417c67a6 sub_1417db6b0
 *   0x1417c67f1 (indirect)
 *   0x1417c6837 (indirect)
 *   0x1417c6845 (indirect)
 *   0x1417c6862 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14207ac68 "..\\..\\Physics\\src\\NpScene.cpp"
 *   0x14207b280 "NpScene::setForceFieldMaterial: force field ID is invalid."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf35(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x608_64, f0x610_64 */

struct s_1417c6690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6690_32) == 24, "");

struct s_1417c6690_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6690_33) == 16, "");

// 0x1417c6690 class_14207a490__vf35 (492 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf35(struct class_14207a490 *this, uint16_t a2, uint16_t a3, float a4)
{
    uint64_t v1, v5, v8;
    void *v2, *v9, *v11;
    struct s_1417c6690_32 *v3;
    uint32_t v4, v7, v10, v12;
    struct s_1417c6690_33 *v6;
    uint8_t local_b8[8];
    uint32_t local_a8;
    uint16_t local_98;
    uint16_t local_96;
    uint32_t local_94;

    if (a2 < (uint32_t)((this->f0x610_64 - this->f0x608_64) >> 3)) {
        v1 = (uint64_t)a2 << 3;
        if (*(uint64_u *)(this->f0x608_64 + v1) == 0) {
            v2 = *(ptr_u *)&g_1425578d0;
            v3 = (struct s_1417c6690_32 *)VCALL(v2, 2)(v2, 24, 0) /* likely */;
            *(ptr_u *)local_b8 = v3;
            if (v3 != NULL) {
                v3->f0x0_64 = 0;
                v3->f0x8_64 = 0;
                v3->f0x10_64 = 0;
            }
            *(ptr_u *)(this->f0x608_64 + v1) = v3;
        }
        v4 = a3;
        v5 = a3;
        v6 = *(ptr_u *)(this->f0x608_64 + v1);
        v7 = (uint32_t)((v6->f0x8_64 - v6->f0x0_64) >> 2);
        if (v7 <= v4) {
            *(uint32_u *)local_b8 = 0;
            sub_1417db6b0(v6, v5 + 1, local_b8);
            if (v7 < v4) {
                v8 = v4 - v7;
                v9 = (void *)(*(uint64_u *)*(uint64_u *)(this->f0x608_64 + v1) + ((uint64_t)v7 << 2));
                while (v8 != 0) {
                    *(uint32_u *)v9 = 0x3f800000;
                    v8 = v8 - 1;
                    v9 = v9 + 4;
                }
            }
        }
        *(float_u *)(*(uint64_u *)*(uint64_u *)(this->f0x608_64 + v1) + (v5 << 2)) = a4;
        if ((uint32_t)this->vt->vf171(this) /* likely */ != 0) {
            v10 = 0;
            for (;;) {
                v11 = (void *)(uint64_t)this->vt;
                local_94 = as_u32(a4);
                local_a8 = 18;
                local_98 = a2;
                local_96 = a3;
                ((struct class_14207a490_vtbl *)v11)->vf172(this, &local_a8, v10) /* likely */;
                v12 = v10 + 1;
                if (v12 != (uint32_t)this->vt->vf171(this) /* likely */) {
                    v10 = v12;
                } else {
                    break;
                }
            }
        }
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Physics\\src\\NpScene.cpp", 1886, 0, "NpScene::setForceFieldMaterial: force field ID is invalid.");
    }
    return;
}
