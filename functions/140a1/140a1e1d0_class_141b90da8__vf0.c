/* class_141b90da8::vf0 @ 0x140a1e1d0
 * name: class_141b90da8::vf0 (vtable); C name class_141b90da8__vf0
 * 742 bytes, 25 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1e292 (indirect)
 *   0x140a1e2ae (indirect)
 *   0x140a1e330 (indirect)
 *   0x140a1e349 (indirect)
 *   0x140a1e365 (indirect)
 *   0x140a1e385 (indirect)
 *   0x140a1e40c (indirect)
 *   0x140a1e43c (indirect)
 *   0x140a1e452 (indirect)
 *   0x140a1e4aa (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b90da8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141b90da8 vtable_141b90da8 [code]
 * interface:
 *   signature: void class_141b90da8__vf0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a1e1d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[32];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64; /* struct s_140a1e1d0_33 * */
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[30];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1e1d0_1) == 304, "");

struct s_140a1e1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1e1d0_32) == 48, "");

struct s_140a1e1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[436];
    uint8_t f0x1b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1e1d0_33) == 437, "");

// 0x140a1e1d0 class_141b90da8__vf0 (742 bytes)
// likely: that there is no result (heuristic)
void class_141b90da8__vf0(uint64_t a1, struct s_140a1e1d0_1 *a2, int32_t a3)
{
    uint64_t v1, v14, v18;
    uint32_t v2, v6, v8, v9, v10, v16, v21, v22;
    void *v3, *v4, *v7, *v11, *v12, *v13, *v15, *v17, *v20, *v24;
    struct s_140a1e1d0_32 *v5;
    uint16_t v19;
    struct s_140a1e1d0_33 *v23;

    v1 = a2->f0xc0_64;
    v2 = a2->f0xe8_32;
    v3 = (void *)(((v1 == 0 ? (uint64_t)a2 : 0) | v1) + (int64_t)a3 * 192);
    if (((uint8_t)v2 & 1) == 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        v5 = *(ptr_u *)(v3 + 128);
        v6 = (v2 >> 5) & 0x3f;
        v7 = *(ptr_u *)v4;
        if (v5 == NULL) {
            VTCALL(v7, 164)(v4, v6, *(uint32_u *)(v3 + 136), *(uint32_u *)(v3 + 140)) /* likely */;
        } else {
            v8 = *(uint32_u *)(v3 + 148);
            v9 = *(uint32_u *)(v3 + 152) - v8 + 1;
            if ((v2 >> 22) & 1) {
                VTCALL(v7, 166)(v4, v5->f0x28_64, v6, 0, v8, v9, *(uint32_u *)(v3 + 136), *(uint32_u *)(v3 + 140), v3, a2->f0x128_64) /* likely */;
            } else {
                VTCALL(v7, 165)(v4, v5->f0x28_64, v6, 0, v8, v9, *(uint32_u *)(v3 + 136), *(uint32_u *)(v3 + 140)) /* likely */;
            }
        }
    } else {
        v10 = v2 & 0x3800;
        if (v10 != 0) {
            if (v10 != 0x2800) {
                if (v10 != 2048) {
                    if (v10 != 8192) {
                        if (v10 == 4096) {
                            v11 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v11, 174)(v11) /* likely */;
                        }
                    } else {
                        v12 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v12, 175)(v12) /* likely */;
                    }
                } else {
                    v13 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v13, 173)(v13) /* likely */;
                }
            } else {
                v14 = *(uint64_u *)(v3 + 168);
                if (v14 != 0) {
                    v15 = *(ptr_u *)&g_1424f43b0;
                    v16 = *(uint32_u *)(v3 + 148);
                    VCALL(v15, 172)(v15, (v2 >> 5) & 0x3f, v16, *(uint32_u *)(v3 + 152) - v16 + 1, *(uint32_u *)(v3 + 140), v14, *(uint16_u *)(v3 + 176), a2->f0x100_64, a2->f0x108_16) /* likely */;
                }
            }
        } else {
            v17 = *(ptr_u *)&g_1424f43b0;
            v18 = *(uint64_u *)(v3 + 168);
            v19 = a2->f0x108_16;
            v20 = *(ptr_u *)v17;
            v21 = (v2 >> 5) & 0x3f;
            if (v18 == 0) {
                VTCALL(v20, 169)(v17, v21, *(uint32_u *)(v3 + 140), a2->f0x100_64, v19) /* likely */;
            } else {
                v22 = *(uint32_u *)(v3 + 148);
                VTCALL(v20, 172)(v17, v21, v22, *(uint32_u *)(v3 + 152) - v22 + 1, *(uint32_u *)(v3 + 140), v18, *(uint16_u *)(v3 + 176), a2->f0x100_64, v19) /* likely */;
            }
        }
    }
    if ((a2->f0xe8_32 & 0x40000) != 0) {
        v23 = (struct s_140a1e1d0_33 *)a2->f0xf0_64;
        if (v23 != NULL && (v23->f0x1b4_8 & 2) == 0) {
            v24 = *(ptr_u *)&g_1424f43b0;
            VCALL(v24, 94)(v24, 0, 0, 0, 0, 0) /* likely */;
        }
    }
    return;
}
