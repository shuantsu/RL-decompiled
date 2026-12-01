/* class_141c4b790::vf2 @ 0x1406451f0
 * name: class_141c4b790::vf2 (vtable); C name class_141c4b790__vf2
 * 612 bytes, 28 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140645223 sub_14054d3e0
 *   0x1406452c3 sub_1406565a0
 *   0x1406452fe sub_140324c10
 *   0x140645332 sub_140324c10
 *   0x14064535e sub_1402d7bd0
 *   0x140645385 sub_140324c10
 *   0x140645426 (indirect)
 *   0x140645438 (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dc4dc g_1422dc4dc read|write 4
 *   0x1424fb468 g_1424fb468 read|write 4
 *   0x1424fb530 g_1424fb530 read|write 8
 *   0x1424fb538 g_1424fb538 write 4
 *   0x1424fb53c g_1424fb53c read|write 4
 *   0x1424fb550 g_1424fb550 read|write 8
 *   0x1424fb558 g_1424fb558 read|write 4
 *   0x1424fb55c g_1424fb55c read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424febb0 g_1424febb0 read 4
 *   0x1424fec70 g_1424fec70 read 8
 *   0x1424fec78 g_1424fec78 read 4
 *   0x1424fec80 g_1424fec80 read 8
 *   0x1424fec88 g_1424fec88 read 4
 * class: class_141c4b790 (slot 2, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 2 of 0x141c4b790 vtable_141c4b790 [code]
 * interface:
 *   signature: i64@rax class_141c4b790__vf2(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h; fields used here: f0x28_32 */

struct s_1406451f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1896];
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406451f0_32) == 1900, "");

struct s_1406451f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406451f0_33) == 1896, "");

struct s_1406451f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1406565a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406451f0_34) == 128, "");

struct s_1406565a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406451f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1896];
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406451f0_35) == 1900, "");

// 0x1406451f0 class_141c4b790__vf2 (612 bytes)
// likely: the result (heuristic)
uint64_t class_141c4b790__vf2(struct class_141c4b790 *this, uint32_t a2, uint128_t a3)
{
    uint32_t v1, v6, v8, v9, v11;
    struct s_1406451f0_32 *v2;
    uint64_t v3, v7, v10, v12, v16, v17, v18, v20;
    int32_t v4, v13, v14, v15, v19;
    struct s_1406565a0_0 *v5;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    v1 = *(uint32_u *)&g_1422dc4dc;
    *(uint32_u *)&g_1422dc4dc = 0xbf800000;
    sub_14054d3e0();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_1424fb810;
        if (v2 != NULL) {
            if ((int32_t)v2->f0x768_32 >= 1) {
                v3 = 0;
                v4 = 0;
                do {
                    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1888) + v3) + 120);
                    if (v5 == NULL) goto continue_b21;
                    if (*(uint32_u *)&g_1424febb0 == 0) {
                        sub_1406565a0(v5, &local_48, &local_38);
                    } else {
                        v6 = *(uint32_u *)&g_1424fec78;
                        local_48 = *(uint64_u *)&g_1424fec70;
                        v7 = *(uint64_u *)&g_1424fec80;
                        local_40 = v6;
                        v8 = *(uint32_u *)&g_1424fec88;
                        local_38 = v7;
                        local_30 = v8;
                    }
                    if (*(uint32_u *)&g_1424fb468 != 0) {
                        v9 = *(uint32_u *)&g_1424fb53c;
                        *(uint32_u *)&g_1424fb468 = 0;
                        *(uint32_u *)&g_1424fb538 = 0;
                        if (v9 != 0) {
                            v10 = *(uint64_u *)&g_1424fb530;
                            *(uint32_u *)&g_1424fb53c = 0;
                            if (v10 != 0) {
                                *(uint64_u *)&g_1424fb530 = sub_140324c10(v10, 0, 8) /* likely */;
                            }
                        }
                        v11 = *(uint32_u *)&g_1424fb55c;
                        *(uint32_u *)&g_1424fb558 = 0;
                        if (v11 != 0) {
                            v12 = *(uint64_u *)&g_1424fb550;
                            *(uint32_u *)&g_1424fb55c = 0;
                            if (v12 != 0) {
                                *(uint64_u *)&g_1424fb550 = sub_140324c10(v12, 0, 8) /* likely */;
                            }
                        }
                    }
                    v13 = *(uint32_u *)&g_1424fb558;
                    v14 = *(uint32_u *)&g_1424fb55c;
                    v15 = v13 + 1;
                    *(uint32_u *)&g_1424fb558 = v15;
                    if (v15 > v14) {
                        v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 24);
                        v17 = *(uint64_u *)&g_1424fb550;
                        *(uint32_u *)&g_1424fb55c = v16;
                        if (v17 != 0 || (int32_t)v16 >= 1) {
                            *(uint64_u *)&g_1424fb550 = sub_140324c10(v17, (uint32_t)(v16 * 3) << 3, 8) /* likely */;
                        }
                    }
                    v18 = *(uint64_u *)&g_1424fb550 + (int64_t)v13 * 24;
                    if (v18 != 0) {
                        *(uint64_u *)v18 = local_48;
                        *(uint32_u *)(v18 + 8) = local_40;
                        *(uint64_u *)(v18 + 12) = 0x3f800000;
                        *(uint32_u *)(v18 + 20) = 0;
                    }
                continue_b21:
                    v19 = v4 + 1;
                    v3 = v3 + 8;
                    v4 = v19;
                } while (v4 < *(int32_u *)(*(uint64_u *)&g_1424fb810 + 1896));
            }
        }
    }
    if (1e-8f > as_f32((uint32_t)a3 & 0x7fffffff)) {
        a3 = this->f0x28_32;
    }
    this->vt->vf1__purecall(this, 0.0, 1) /* likely */;
    v20 = this->vt->vf4__purecall(this, a3, 1) /* likely */;
    *(uint32_u *)&g_1422dc4dc = v1;
    return v20;
}
