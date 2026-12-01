/* kdf_hkdf_derive @ 0x14130fdd0
 * name: kdf_hkdf_derive (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\kdfs\hkdf.c:160-168
 * name from strings (likely, unique): "kdf_hkdf_derive" in providers\implementations\kdfs\hkdf.c:160-168
 * 771 bytes, 29 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130fddf __chkstk
 *   0x14130fe12 sub_14122f1d0
 *   0x14130fe1f sub_14028edf0
 *   0x14130fe3d hkdf_common_set_ctx_params
 *   0x14130fe54 sub_141215d50
 *   0x14130fead sub_1412158d0
 *   0x14130fecd sub_141215d50
 *   0x14130fede sub_1411ab670
 *   0x14130feeb sub_1411f1920
 *   0x14130ff03 sub_1411f1a40
 *   0x14130ff13 sub_1411f1b40
 *   0x14130ff30 sub_1411f1920
 *   0x14130ff48 sub_1411f1a40
 *   0x14130ff58 sub_1411f1b40
 *   0x14130ff69 sub_1411f1920
 *   0x14130ff81 sub_1411f1a40
 *   0x14130ff90 sub_1411f1b40
 *   0x14130ffd4 sub_1411f3b90
 *   0x141310009 sub_141310a20
 *   0x14131003a sub_141310840
 *   0x14131004b sub_14000b700
 *   0x141310074 sub_141310840
 *   0x14131009d sub_141310a20
 *   0x1413100bd __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f7b380 "info"
 *   0x141feaf00 "providers\\implementations\\kdfs\\hkdf.c"
 *   0x141feaf48 "kdf_hkdf_derive"
 * interface:
 *   signature: i32@rax kdf_hkdf_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130fdd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14130fdd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2096];
    uint64_t f0x878_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130fdd0_0) == 2176, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14130fdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130fdd0_32) == 32, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

// 0x14130fdd0 kdf_hkdf_derive (771 bytes)
// likely: the result (heuristic)
int32_t kdf_hkdf_derive(struct s_14130fdd0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_14122f1d0_0 *v1;
    uint64_t v2, v4, v5, v7, v9, v10, v11, v12;
    struct s_14130fdd0_32 *v3;
    struct s_140279080_0 *v6;
    uint32_t v8, v14, v15;
    int32_t v13;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_88[64];

    __chkstk();
    local_a0 = a3;
    v1 = (struct s_14122f1d0_0 *)a1->f0x0_64;
    local_98 = a2;
    v2 = sub_14122f1d0(v1);
    local_a8 = v2;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a4 != NULL) {
        if ((uint32_t)hkdf_common_set_ctx_params(a1, a4) == 0) {
            return 0;
        }
        v3 = (struct s_14130fdd0_32 *)sub_141215d50(a4, "info");
        if (v3 != NULL) {
            a1->f0x878_64 = 0;
            do {
                v4 = a1->f0x878_64;
                local_b8 = (uint64_t)a1 + 120 + v4;
                local_b0 = 0;
                if (v3->f0x18_64 == 0 || v3->f0x10_64 == 0) {
                    v5 = 0;
                    goto continue_b9;
                }
                if ((uint32_t)sub_1412158d0(v3, &local_b8, 2048 - v4, &local_b0) == 0) {
                    return 0;
                }
                v5 = local_b0;
            continue_b9:
                a1->f0x878_64 = a1->f0x878_64 + v5;
                v3 = (struct s_14130fdd0_32 *)sub_141215d50((void *)v3 + 40, "info");
            } while (v3 != NULL);
        }
    }
    v6 = (struct s_140279080_0 *)sub_1411ab670((void *)a1 + 16);
    if (v6 != NULL) {
        v7 = a1->f0x38_64;
        if (v7 != 0) {
            if (a3 != 0) {
                v8 = a1->f0x8_32;
                v9 = a1->f0x40_64;
                if (v8 == 1) {
                    v10 = sub_141310a20(v2, v6, a1->f0x28_64, a1->f0x30_64, v7, v9, a2, a3);
                } else if (v8 == 2) {
                    v10 = sub_141310840(v6, v7, v9, (void *)a1 + 120, a1->f0x878_64, a2, a3);
                } else {
                    v11 = a1->f0x878_64;
                    v12 = a1->f0x30_64;
                    local_b8 = a1->f0x28_64;
                    v13 = (uint32_t)sub_1411f3b90(v6);
                    if (v13 < 0) {
                        v14 = 0;
                    } else if ((uint32_t)sub_141310a20(local_a8, v6, local_b8, v12, v7, v9, local_88, (int64_t)v13) == 0) {
                        v14 = 0;
                    } else {
                        v14 = (uint32_t)sub_141310840(v6, local_88, (int64_t)v13, (void *)a1 + 120, v11, local_98, local_a0);
                        sub_14000b700(local_88, 64);
                    }
                    v10 = v14;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\hkdf.c", 168, "kdf_hkdf_derive");
                v15 = a3 + 105;
                sub_1411f1b40(v15 - 48, v15, 0) /* likely */;
                v10 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\hkdf.c", 164, "kdf_hkdf_derive");
            sub_1411f1b40((uint32_t)(v7 + 57), 128, 0) /* likely */;
            v10 = 0;
        }
        return v10;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\hkdf.c", 160, "kdf_hkdf_derive");
    sub_1411f1b40((uint32_t)((uint64_t)v6 + 57), 129, 0) /* likely */;
    return 0;
}
