/* class_141d8bee0::vf98 @ 0x140c178b0
 * name: class_141d8bee0::vf98 (vtable); C name class_141d8bee0__vf98
 * 657 bytes, 27 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c178db sub_140c1c4b0
 *   0x140c178f3 sub_140bad620
 *   0x140c17908 sub_140ba49b0
 *   0x140c17923 sub_140c0c110
 *   0x140c1798c sub_140b9ec00
 *   0x140c179a4 sub_140b9eba0
 *   0x140c179b3 sub_140c13d40
 *   0x140c179c2 sub_140bb2200
 *   0x140c179cf sub_14052ca10
 *   0x140c179e3 (indirect)
 *   0x140c17a2f ordinal_15 (import)
 *   0x140c17a55 sub_140398300
 *   0x140c17a98 sub_140324c10
 *   0x140c17ab9 memcpy (import)
 *   0x140c17ac8 sub_1403c4d50
 *   0x140c17af2 sub_140396550
 *   0x140c17b07 sub_140324820
 *   0x140c17b1d sub_140324820
 *   0x140c17b37 sub_140e55270
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d7da70 u"Could not find encryption key for new connection"
 *   0x141d7dad8 u"%s IP change to %s"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8bee0 (slot 98, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 98 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 98 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: void class_141d8bee0__vf98(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8bee0::vf90 at 0x140c456d1, through class_141d8bee0::vf98
 */
struct s_140c178b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c178b0_1) == 8, "");

struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xd0_64 */

struct s_140bad620_0; /* likely: accessed elsewhere (types.h) */

struct s_140c178b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4220];
    uint64_t f0x10b8_64; /* struct s_14052ca10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c178b0_32) == 4288, "");

struct s_140bb2200_1; /* likely: accessed elsewhere (types.h) */

struct s_14052ca10_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c178b0 class_141d8bee0__vf98 (657 bytes)
// likely: that there is no result (heuristic)
void class_141d8bee0__vf98(struct class_141d8bee0 *this, struct s_140c178b0_1 *a2, void *a3)
{
    struct s_140bad620_0 *v1;
    uint64_t v2, v12, v14, v16, v17;
    struct s_140c178b0_32 *v3, *v6;
    void *v4, *v5;
    uint8_t v7, v8, v9, v10;
    uint32_t v11, v13;
    int32_t v15;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_140bad620_0 *)sub_140c1c4b0(this, a2);
    *(uint128_u *)local_58 = *(uint128_u *)a3;
    if (v1 == NULL) {
        sub_140ba49b0(this, &local_48, local_58);
        v2 = local_48;
        if (v2 != 0) {
            v3 = (struct s_140c178b0_32 *)this->f0xd0_64;
            if (v3 == NULL || v3->f0x10b8_64 != v2) {
                v4 = (void *)this->f0xc0_64;
                v5 = v4 + ((int64_t)(int32_t)this->f0xc8_32 << 3);
                while (v4 != v5) {
                    v3 = *(ptr_u *)v4;
                    if (v3->f0x10b8_64 == v2) {
                        if (v3 == NULL) break;
                        v6 = v3;
                        goto L_b17;
                    }
                    v4 = v4 + 8;
                }
                if ((uint32_t)sub_140b9ec00(this) == 0) {
                    return;
                }
                *(uint128_u *)local_58 = *(uint128_u *)local_38;
                if ((uint32_t)sub_140b9eba0(this, local_58) == 0) {
                    return;
                }
                v6 = (struct s_140c178b0_32 *)sub_140c13d40(this, a2) /* likely */;
                sub_140bb2200(v6, local_48);
                goto L_b14;
            }
            v6 = v3;
        L_b17:
            v7 = a2->f0x4_8;
            v8 = a2->f0x5_8;
            v9 = a2->f0x6_8;
            v10 = a2->f0x7_8;
            v11 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a2->f0x2_16, v2) /* likely */;
            sub_140398300(local_58, u"%i.%i.%i.%i:%i", v7, v8, v9, v10, v11) /* likely */;
            v12 = *(uint32_u *)&local_58[8] != 0 ? *(uint64_u *)local_58 : (uint64_t)&g_141a682c0;
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_68);
                v13 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v14 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v14;
                v15 = *(uint32_u *)local_60;
                if (v15 == 0) {
                    v13 = v15;
                } else {
                    memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                    v13 = *(uint32_u *)local_60;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"%s IP change to %s", v13 != 0 ? local_68 : (uint64_t)&g_141a682c0, v12) /* likely */;
            *(uint64_u *)local_60 = 0;
            v16 = local_68;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)&local_58[8] = 0;
            v17 = *(uint64_u *)local_58;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
            *(uint128_u *)((void *)v3 + 0xb1f8) = *(uint128_u *)a2;
            sub_140e55270((void *)v3 + 320);
        L_b14:
            sub_14052ca10(v6->f0x10b8_64);
            VCALL(v6, 98)(v6, *(uint64_u *)local_38, *(uint32_u *)&local_38[8]) /* likely */;
        } else {
            sub_140c0c110(this, a2, u"Could not find encryption key for new connection");
        }
    } else {
        sub_140bad620(v1, local_58);
    }
    return;
}
