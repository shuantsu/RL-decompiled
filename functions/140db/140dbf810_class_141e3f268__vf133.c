/* class_141e3f268::vf133 @ 0x140dbf810
 * name: class_141e3f268::vf133 (vtable); C name class_141e3f268__vf133
 * 982 bytes, 21 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbfb72 memcpy (import)
 *   0x140dbfbd3 __security_check_cookie
 * structure: 11 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141e3f268 (slot 133, overrides _purecall) [likely]
 * vtable slots:
 *   slot 133 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf133(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i16 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x548_64 */

struct s_140dbf810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbf810_32) == 100, "");

// 0x140dbf810 class_141e3f268__vf133 (982 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf133(struct class_141e3f268 *this, uint64_t a2, int32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v4, v5, v6, v10, v21, v34, v35;
    void *v2, *v9, *v19;
    uint64_t v7, v8, v11, v12, v17, v20, v22, v23, v28, v30, v32, v33;
    uint128_t v13, v14, v15, v16, v18, v24, v25, v26, v27, v29;
    struct s_140dbf810_32 *v31;
    uint64_t local_458;
    uint8_t local_448[1024];

    v1 = a5;
    v2 = (void *)a6;
    local_458 = (uint64_t)this;
    if (v1 == 0) {
        return;
    }
    v3 = v1;
    v4 = a4;
    for (;;) {
        v5 = v3 < 65 ? v3 : 64;
        v6 = (v5 + 3) >> 2;
        if (((uint8_t)(uint64_t)v2 & 0xf) != 0) {
            if (v6 < 4) {
                v7 = 0;
                v8 = (uint64_t)local_448;
                v9 = v2;
            } else {
                v10 = ((v6 - 4) >> 2) + 1;
                v9 = v2;
                v11 = (uint64_t)local_448;
                v12 = v10;
                do {
                    v13 = *(uint128_u *)v9;
                    v14 = *(uint128_u *)(v9 + 16);
                    *(uint32_u *)v11 = v13;
                    *(uint32_u *)(v11 + 16) = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
                    *(uint32_u *)(v11 + 32) = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
                    *(uint32_u *)(v11 + 48) = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
                    v15 = *(uint128_u *)(v9 + 32);
                    *(uint32_u *)(v11 + 64) = v14;
                    *(uint32_u *)(v11 + 80) = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
                    *(uint32_u *)(v11 + 96) = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
                    *(uint32_u *)(v11 + 112) = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
                    *(uint32_u *)(v11 + 128) = v15;
                    *(uint32_u *)(v11 + 144) = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
                    *(uint32_u *)(v11 + 160) = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
                    *(uint32_u *)(v11 + 176) = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
                    v16 = *(uint128_u *)(v9 + 48);
                    v9 = v9 + 64;
                    *(uint32_u *)(v11 + 192) = v16;
                    *(uint32_u *)(v11 + 208) = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
                    *(uint32_u *)(v11 + 224) = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
                    v8 = v11 + 256;
                    *(uint32_u *)(v11 + 240) = v_shuffle32x4(v16, v16, 3, 3, 7, 7);
                    v11 = v8;
                    v12 = v12 - 1;
                } while (v12 != 0);
                v7 = v10 << 2;
                this = (struct class_141e3f268 *)local_458;
            }
            if ((uint32_t)v7 >= v6) goto continue_b18;
            v17 = v6 - (uint32_t)v7;
            for (;;) {
                v18 = *(uint128_u *)v9;
                *(uint32_u *)v8 = v18;
                *(uint32_u *)(v8 + 16) = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
                *(uint32_u *)(v8 + 32) = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
                *(uint32_u *)(v8 + 48) = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
                v7 = v17 - 1;
                if (v17 != 1) {
                    v8 = v8 + 64;
                    v9 = v9 + 16;
                    v17 = v7;
                } else {
                    break;
                }
            }
        } else {
            if (v6 < 4) {
                v7 = 0;
                v19 = v2;
                v20 = (uint64_t)local_448;
            } else {
                v21 = ((v6 - 4) >> 2) + 1;
                v19 = v2;
                v22 = (uint64_t)local_448;
                v23 = v21;
                do {
                    v24 = *(uint128_u *)v19;
                    v25 = *(uint128_u *)(v19 + 16);
                    *(uint32_u *)v22 = v24;
                    *(uint32_u *)(v22 + 16) = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
                    *(uint32_u *)(v22 + 32) = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
                    *(uint32_u *)(v22 + 48) = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
                    v26 = *(uint128_u *)(v19 + 32);
                    *(uint32_u *)(v22 + 64) = v25;
                    *(uint32_u *)(v22 + 80) = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
                    *(uint32_u *)(v22 + 96) = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
                    *(uint32_u *)(v22 + 112) = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
                    *(uint32_u *)(v22 + 128) = v26;
                    *(uint32_u *)(v22 + 144) = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
                    *(uint32_u *)(v22 + 160) = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
                    *(uint32_u *)(v22 + 176) = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
                    v27 = *(uint128_u *)(v19 + 48);
                    v19 = v19 + 64;
                    *(uint32_u *)(v22 + 192) = v27;
                    *(uint32_u *)(v22 + 208) = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
                    *(uint32_u *)(v22 + 224) = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
                    v20 = v22 + 256;
                    *(uint32_u *)(v22 + 240) = v_shuffle32x4(v27, v27, 3, 3, 7, 7);
                    v22 = v20;
                    v23 = v23 - 1;
                } while (v23 != 0);
                v7 = v21 << 2;
                this = (struct class_141e3f268 *)local_458;
            }
            if ((uint32_t)v7 >= v6) goto continue_b18;
            v28 = v6 - (uint32_t)v7;
            for (;;) {
                v29 = *(uint128_u *)v19;
                *(uint32_u *)v20 = v29;
                *(uint32_u *)(v20 + 16) = v_shuffle32x4(v29, v29, 1, 1, 5, 5);
                *(uint32_u *)(v20 + 32) = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
                *(uint32_u *)(v20 + 48) = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
                v7 = v28 - 1;
                if (v28 != 1) {
                    v19 = v19 + 16;
                    v20 = v20 + 64;
                    v28 = v7;
                } else {
                    break;
                }
            }
        }
    continue_b18:
        v30 = (uint16_t)v4;
        v31 = *(ptr_u *)(this->f0x548_64 + ((int64_t)a3 << 3));
        v32 = (uint16_t)((uint16_t)v5 << 4);
        v33 = v30 + v31->f0x50_64;
        v31->f0x4c_32 = 1;
        memcpy(v33, local_448, v32, v7) /* likely */;
        v34 = v31->f0x60_32;
        v35 = v30 + v32;
        this = (struct class_141e3f268 *)local_458;
        v31->f0x60_32 = v35 >= v34 ? v35 : v34;
        if (v3 != v5) {
            v2 = v2 + ((uint64_t)v5 << 2);
            v3 = v3 - v5;
            v4 = v4 + (v5 << 4);
        } else {
            break;
        }
    }
    return;
}
