/* class_141b56160::vf20 @ 0x140317d40
 * name: class_141b56160::vf20 (vtable); C name class_141b56160__vf20
 * 1133 bytes, 45 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140317dd5 (indirect)
 *   0x140317de7 (indirect)
 *   0x140317df4 Sleep (import)
 *   0x140317e05 (indirect)
 *   0x140317e47 sub_1402ed780
 *   0x140317e82 sub_1402dc7b0
 *   0x140317e89 sub_1402dc8c0
 *   0x140317ebd sub_140ddc960
 *   0x140317ed8 (indirect)
 *   0x140317f1f (indirect)
 *   0x140317f42 (indirect)
 *   0x140317f80 sub_140313f40
 *   0x140318010 sub_140377830
 *   0x140318067 sub_140ddc960
 *   0x140318087 (indirect)
 *   0x1403180b1 sub_1402d7bd0
 *   0x1403180da sub_140ddc960
 *   0x1403180fa (indirect)
 *   0x14031811e memmove (import)
 *   0x14031815c sub_1403ac8d0
 *   0x14031817b sub_140396550
 *   0x14031818d __security_check_cookie
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b53f20 u"DecryptAESBlock: '%s' has an implausible compressed-chunk co..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 * class: class_141b56160 (slot 20, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 20 of 0x141b56160 vtable_141b56160 [code]
 * interface:
 *   signature: i32@rax class_141b56160__vf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14038a6f0 at 0x14038a7d9, through class_141b56160::vf20 (vf20_Bytes)
 * virtual caller (likely): sub_14038a6f0 at 0x14038a93e, through class_141b56160::vf20 (vf20_Bytes)
 */
struct s_140317d40_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[115];
            uint64_t f0x80_64; /* struct s_140317d40_33 * */
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[48];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140317d40_2) == 204, "");

struct class_141b56160; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0xb0_32, f0xb0_64, f0x108_64, f0x110_32, f0x124_32, f0x128_64 */

struct s_140317d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ed780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140317d40_32) == 104, "");

struct s_1402ed780_0; /* likely: accessed elsewhere (types.h) */

struct s_140317d40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140317d40_33) == 40, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140317d40 class_141b56160__vf20 (1133 bytes)
// likely: the result (heuristic)
int32_t class_141b56160__vf20(struct class_141b56160 *this, void *a2, struct s_140317d40_2 *a3)
{
    int64_t v1, v21;
    void *v2, *v6, *v11, *v13, *v27, *v33;
    int32_t v3, v5, v15, v17, v18, v26, v28, v29, v30, v31;
    uint64_t v4, v7, v10, v12, v14, v16, v22, v23, v32, v34, v36;
    uint32_t v8, v9, v19, v20, v25;
    struct s_140317d40_33 *v24, *v35;
    uint8_t local_98[4];
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[32];

    local_90 = (uint64_t)a2;
    v1 = this->f0xb0_64;
    v2 = (void *)this->f0x108_64;
    v3 = this->f0x110_32;
    v4 = ((int64_t)v3 << 5) + (uint64_t)v2;
    if ((uint64_t)v2 == v4) {
        v5 = v3;
    } else {
        v6 = v2;
        v5 = 0;
        while (*(int64_u *)(v6 + 8) <= v1 || *(int64_u *)v6 > v1) {
            v6 = v6 + 32;
            if ((uint64_t)v6 == v4) {
                v5 = v3;
                break;
            }
            v5 = v5 + 1;
        }
    }
    v7 = (int64_t)v5 << 5;
    if (*(int64_u *)(v2 + v7 + 8) < (int32_t)a3->f0x8_32) {
        this->vt->vf18_DumpTempAllocsToFile(this) /* likely */;
        if ((uint32_t)this->vt->vf17(this, 0, a3->f0x8_32) /* likely */ == 0) {
            do {
                Sleep(0.0) /* likely */;
            } while ((uint32_t)this->vt->vf17(this, 0, a3->f0x8_32) /* likely */ == 0);
        }
        a2 = (void *)local_90;
    }
    v8 = this->f0xb0_32;
    local_94 = v8;
    v9 = a3->f0x8_32 - a3->f0xc8_32 - v8;
    if ((int8_t)a3->f0xc_8 <= -1) {
        sub_1402ed780(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), *(uint64_u *)a2, local_60);
        v10 = v7 + this->f0x108_64;
        v11 = (void *)(*(uint64_u *)(v10 + 16) + this->f0xb0_64 - *(uint64_u *)v10);
        if ((a3->f0xc_32 & 0x800) == 0) {
            sub_1402dc8c0(v11, v9, local_60);
        } else {
            sub_1402dc7b0(v11, v9, local_60, (void *)a3 + 204);
        }
    }
    a3->f0x88_32 = 0;
    if (a3->f0x8c_32 != 0) {
        a3->f0x8c_32 = 0;
        v12 = a3->f0x80_64;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1423b8e90;
            if (v13 == NULL) {
                sub_140ddc960();
                v13 = *(ptr_u *)&g_1423b8e90;
            }
            a3->f0x80_64 = VCALL(v13, 3)(v13, v12, 0, 8) /* likely */;
        }
    }
    v14 = (int32_t)a3->f0xc4_32 + this->f0xb0_64;
    this->f0xb0_64 = v14;
    *(uint32_u *)local_98 = 0;
    if (this->f0x50_32 == 0) {
        this->vt->vf1_DumpTempAllocsToFile(this, local_98, 4) /* likely */;
        v15 = v8;
    } else {
        v16 = (uint64_t)&local_98[3];
        v17 = 3;
        do {
            this->vt->vf1_DumpTempAllocsToFile(this, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
        v15 = local_94;
    }
    this->f0xb0_64 = (int32_t)v14;
    v19 = *(uint32_u *)local_98;
    if (v19 <= 0x100000) {
        if ((int32_t)v19 <= (int32_t)(v9 - a3->f0xc4_32) / 16) {
            sub_140313f40(this, (void *)a3 + 128);
            v20 = a3->f0xc_32;
            if (!((v20 >> 25) & 1)) {
                if ((v20 >> 11) & 1) {
                    this->f0x128_64 = (uint64_t)&a3->f0x80_64;
                    v21 = (int32_t)a3->f0x8_32;
                    v22 = v7 + this->f0x108_64 + 8;
                    if (*(int64_u *)v22 > v21) {
                        *(uint64_u *)v22 = v21;
                    }
                }
                this->f0xb0_64 = v15;
                return 1;
            }
            a3->f0xc0_32 = a3->f0xc0_32 + (this->f0xb0_32 - a3->f0xc4_32 - v15);
            this->f0xb0_64 = v15;
            *(uint64_u *)(v7 + this->f0x108_64 + 8) = (int32_t)(a3->f0x8_32 - a3->f0xc0_32);
            sub_140377830(local_88);
            v23 = this->f0xb0_64;
            *(uint64_u *)local_88 = v23;
            *(uint64_u *)local_78 = v23;
            v24 = (struct s_140317d40_33 *)a3->f0x80_64;
            v25 = v24->f0x0_32 - (uint32_t)v23;
            *(uint32_u *)&local_88[8] = v25;
            *(uint32_u *)&local_78[8] = v25;
            v26 = a3->f0x88_32 + 1;
            if (v26 > (int32_t)a3->f0x8c_32) {
                a3->f0x8c_32 = v26;
                if (v24 != NULL || v26 >= 1) {
                    v27 = *(ptr_u *)&g_1423b8e90;
                    if (v27 == NULL) {
                        sub_140ddc960();
                        v27 = *(ptr_u *)&g_1423b8e90;
                    }
                    a3->f0x80_64 = VCALL(v27, 3)(v27, v24, (uint32_t)(v26 * 40), 8) /* likely */;
                }
            }
            v28 = a3->f0x88_32;
            v29 = v28 + 1;
            a3->f0x88_32 = v29;
            v30 = a3->f0x8c_32;
            if (v29 > v30) {
                v31 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 40);
                a3->f0x8c_32 = v31;
                v32 = a3->f0x80_64;
                if (v32 != 0 || v31 >= 1) {
                    v33 = *(ptr_u *)&g_1423b8e90;
                    if (v33 == NULL) {
                        sub_140ddc960();
                        v33 = *(ptr_u *)&g_1423b8e90;
                    }
                    a3->f0x80_64 = VCALL(v33, 3)(v33, v32, (uint32_t)(v31 * 40), 8) /* likely */;
                }
            }
            v34 = a3->f0x80_64;
            memmove(v34 + 40, v34, (int64_t)v28 * 40) /* likely */;
            v35 = (struct s_140317d40_33 *)a3->f0x80_64;
            *(uint128_u *)v35 = *(uint128_u *)local_88;
            *(uint128_u *)((void *)v35 + 16) = *(uint128_u *)local_78;
            v35->f0x20_64 = local_68;
            this->f0x124_32 = 1;
            return 1;
        }
    }
    v36 = sub_1403ac8d0(local_90);
    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"DecryptAESBlock: '%s' has an implausible compressed-chunk count (%d) after header decryption; treating as undecryptable/stale cooked package.", v36, v19) /* likely */;
    return 0;
}
