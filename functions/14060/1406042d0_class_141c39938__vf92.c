/* class_141c39938::vf92 @ 0x1406042d0
 * name: class_141c39938::vf92 (vtable); C name class_141c39938__vf92
 * 508 bytes, 29 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406042e8 sub_1405ecb00
 *   0x14060432d sub_1405ecb00
 *   0x140604360 sub_1405fd350
 *   0x140604390 sub_1405fad30
 *   0x1406043ad sub_14030d350
 *   0x1406043e2 sub_1405f26b0
 *   0x1406043fe sub_140601ee0
 *   0x14060444f sub_140606030
 *   0x14060447e sub_1405fad30
 *   0x140604489 sub_140604aa0
 *   0x1406044b8 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fa1d8 g_1424fa1d8 arg
 * class: class_141c39938 (slot 92, overrides sub_140602550) [likely]
 * vtable slots:
 *   slot 92 of 0x141c39938 vtable_141c39938 [code]
 * interface:
 *   signature: void class_141c39938__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c39938; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x138_32, f0x148_8, f0x148_32, f0x14c_32, f0x150_32 */

struct s_1406042d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[16];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406042d0_32) == 344, "");

struct s_1406042d0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[316];
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[316];
            uint32_t f0x13c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406042d0_33) == 320, "");

struct s_1406042d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140606030_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406042d0_34) == 152, "");

struct s_140606030_0; /* likely: accessed elsewhere (types.h) */

// 0x1406042d0 class_141c39938__vf92 (508 bytes)
// likely: that there is no result (heuristic)
void class_141c39938__vf92(struct class_141c39938 *this, uint128_t a2)
{
    struct s_1406042d0_32 *v1;
    bool v2;
    struct s_1406042d0_33 *v3;
    void *v4;
    uint128_t v5;
    uint32_t v6, v9;
    struct s_1406042d0_34 *v7;
    int32_t v8, v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1406042d0_32 *)sub_1405ecb00(this);
    if ((this->f0x148_8 & 1) == 0) {
        if (v1 != NULL) {
            if (v1->f0x150_64 == 0 && this->f0x150_32 != 0) {
                sub_1405fad30(&g_1424fa1d8, v1, 0xffffffff);
            }
        }
    } else {
        v2 = v1 == NULL;
        if (v2 || v1->f0x150_64 == 0) {
            v3 = (struct s_1406042d0_33 *)sub_1405ecb00(this);
            if (v3 == NULL) {
                this->f0x148_32 = this->f0x148_32 & 0xfffffffe;
            } else {
                v3->f0x13c_32 = v3->f0x13c_32 | 0x40000;
                if ((v3->f0x13c_8 & 4) == 0) {
                    this->f0x148_32 = this->f0x148_32 & 0xfffffffe;
                }
            }
            sub_1405fd350(this, 0, 0.0);
            this->f0x148_32 = this->f0x148_32 & 0xfffffffe;
            if (!v2 && this->f0x150_32 != 0) {
                sub_1405fad30(&g_1424fa1d8, v1, 0xffffffff);
                v4 = (void *)(this->f0x88_64 + 688);
                shadow_0 = (uint64_t)v1;
                sub_14030d350(v4, &shadow_0);
            }
        }
        if (this->f0x14c_f32 >= 0.0f && !v2 && v1->f0x150_64 != 0) {
            v5 = sub_1405f26b0(v1);
            if (this->f0x14c_f32 >= as_f32((uint32_t)v5)) {
                sub_140601ee0(this, v5);
                if ((this->f0x148_8 & 2) != 0) {
                    v6 = v1->f0x13c_32;
                    if (((uint8_t)v6 & 4) != 0) {
                        if (*(uint64_u *)(this->f0x88_64 + 144) != 0) {
                            v1->f0x13c_32 = v6 & 0xfffffffb;
                            v7 = (struct s_1406042d0_34 *)this->f0x88_64;
                            this->f0x148_32 = this->f0x148_32 & 0xfffffffe;
                            sub_140606030(v7->f0x90_64, v1, a2, 0.0);
                        }
                    }
                }
            }
        }
    }
    sub_140604aa0(this, a2);
    v8 = this->f0x138_32;
    if (v8 >= 1) {
        v9 = 0;
        do {
            this->vt->vf127(this, v9) /* likely */;
            v10 = v9 + 1;
            v9 = v10;
        } while ((int32_t)v9 < v8);
    }
    return;
}
