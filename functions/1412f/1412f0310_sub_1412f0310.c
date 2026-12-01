/* sub_1412f0310 @ 0x1412f0310
 * 915 bytes, 24 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f031e __chkstk
 *   0x1412f0355 sub_1411ec540
 *   0x1412f038b sub_1411ec790
 *   0x1412f03a5 sub_1412025a0
 *   0x1412f03c3 sub_1412082d0
 *   0x1412f03dc sub_1412082d0
 *   0x1412f03fa sub_1412082d0
 *   0x1412f0412 sub_1412082d0
 *   0x1412f041f virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412f043d sub_1412082d0
 *   0x1412f0456 sub_1412082d0
 *   0x1412f0472 sub_141295210
 *   0x1412f048b sub_1412082d0
 *   0x1412f0494 sub_1411f0d80
 *   0x1412f04ef sub_141259ff0
 *   0x1412f051d sub_14028ee20
 *   0x1412f053b sub_1412083e0
 *   0x1412f0548 sub_14125a0e0
 *   0x1412f0557 sub_14125a0b0
 *   0x1412f055f sub_1411f0cf0
 *   0x1412f0578 sub_1412082d0
 *   0x1412f0590 sub_1412082d0
 *   0x1412f05a8 sub_141295210
 *   0x1412f05c1 sub_1412082d0
 *   0x1412f05c9 sub_1412017f0
 *   0x1412f05e6 sub_1412082d0
 *   0x1412f05ef sub_1411f21a0
 *   0x1412f0601 sub_1412082d0
 *   0x1412f061a sub_1412082d0
 *   0x1412f063b sub_141295210
 *   0x1412f0643 sub_1411ec540
 *   0x1412f065e sub_1412082d0
 *   0x1412f068e __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f4cc04 "%s"
 *   0x141f8ca80 "none"
 *   0x141fcb948 "%02X%02X"
 *   0x141fcb958 "%.14s.%03dZ"
 *   0x141fcb968 "%*sSigned Certificate Timestamp:"
 *   0x141fcb990 "\n%*sVersion   : "
 *   0x141fcb9a8 "unknown\n%*s"
 *   0x141fcb9b8 "v1 (0x0)"
 *   0x141fcb9c8 "\n%*sLog       : %s"
 *   0x141fcb9e0 "\n%*sLog ID    : "
 *   0x141fcb9f8 "\n%*sTimestamp : "
 *   0x141fcba10 "\n%*sExtensions: "
 *   0x141fcba28 "\n%*sSignature : "
 *   0x141fcba40 "\n%*s            "
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: void sub_1412f0310(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412025a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f0310_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64; /* pointer */
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[6];
            uint64_t f0x48_64; /* pointer */
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f0310_32) == 84, "");

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f0310 sub_1412f0310 (915 bytes)
// likely: that there is no result (heuristic)
void sub_1412f0310(struct s_1411ec790_0 *a1, struct s_1411e3820_0 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1412025a0_0 *v1;
    int32_t v2, v16;
    uint32_t v3, v4, v11, v14;
    struct s_1412f0310_32 *v5;
    struct s_14028ea40_0 *v6;
    uint64_t v7, v8, v9, v12, v13;
    struct s_14028ee20_0 *v10;
    void *v15;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];

    __chkstk();
    v1 = (struct s_1412025a0_0 *)a5;
    local_80 = (uint64_t)v1;
    local_78 = a4;
    local_88 = a3;
    v2 = (uint32_t)sub_1411ec540(a1);
    local_84 = v2;
    if (v2 < 1) {
        return;
    }
    v3 = a3 + 16;
    v4 = 0;
    do {
        v5 = (struct s_1412f0310_32 *)sub_1411ec790(a1, v4);
        if (v1 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_14028ea40_0 *)sub_1412025a0(v1, v5->f0x18_64, v5->f0x20_64) /* likely */;
        }
        sub_1412082d0(a2, "%*sSigned Certificate Timestamp:", local_88, &g_141d8c2b8) /* likely */;
        v7 = a3 + 4;
        sub_1412082d0(a2, "\n%*sVersion   : ", v7, &g_141d8c2b8) /* likely */;
        if (v5->f0x0_32 == 0) {
            sub_1412082d0(a2, "v1 (0x0)") /* likely */;
            if (v6 != NULL) {
                v8 = AK__WriteBytesMem__Bytes(v6);
                sub_1412082d0(a2, "\n%*sLog       : %s", v7, &g_141d8c2b8, v8) /* likely */;
            }
            sub_1412082d0(a2, "\n%*sLog ID    : ", v7, &g_141d8c2b8) /* likely */;
            sub_141295210(a2, v3, 16, v5->f0x18_64, v5->f0x20_32);
            sub_1412082d0(a2, "\n%*sTimestamp : ", v7, &g_141d8c2b8) /* likely */;
            v9 = v5->f0x28_64;
            v10 = (struct s_14028ee20_0 *)sub_1411f0d80();
            if (v10 != NULL) {
                sub_141259ff0(v10, 0, v9 / 0x5265c00, v9 % 0x5265c00 / 1000);
                v11 = (uint32_t)v9 - (uint32_t)(v9 / 1000) * 1000;
                sub_1412083e0(local_70, 20, "%.14s.%03dZ", sub_14028ee20(v10), v11) /* likely */;
                if ((uint32_t)sub_14125a0e0(v10, local_70) != 0) {
                    sub_14125a0b0(a2, v10);
                }
                sub_1411f0cf0(v10);
            }
            sub_1412082d0(a2, "\n%*sExtensions: ", v7, &g_141d8c2b8) /* likely */;
            v12 = v5->f0x38_64;
            if (v12 != 0) {
                sub_141295210(a2, v3, 16, v5->f0x30_64, (uint32_t)v12);
            } else {
                sub_1412082d0(a2, "none") /* likely */;
            }
            sub_1412082d0(a2, "\n%*sSignature : ", v7, &g_141d8c2b8) /* likely */;
            v13 = sub_1412017f0(v5);
            if ((uint32_t)v13 != 0) {
                sub_1412082d0(a2, "%s", sub_1411f21a0((uint32_t)v13)) /* likely */;
            } else {
                sub_1412082d0(a2, "%02X%02X", v5->f0x40_8, v5->f0x41_8) /* likely */;
            }
            sub_1412082d0(a2, "\n%*s            ", v7, &g_141d8c2b8) /* likely */;
            v14 = v5->f0x50_32;
            v15 = (void *)v5->f0x48_64;
            v1 = (struct s_1412025a0_0 *)local_80;
        } else {
            sub_1412082d0(a2, "unknown\n%*s", v3, &g_141d8c2b8) /* likely */;
            v14 = v5->f0x10_32;
            v15 = (void *)v5->f0x8_64;
        }
        sub_141295210(a2, v3, 16, v15, v14);
        if ((int32_t)v4 < (int32_t)((uint32_t)sub_1411ec540(a1) - 1)) {
            sub_1412082d0(a2, "%s", local_78) /* likely */;
        }
        v16 = v4 + 1;
        v4 = v16;
    } while ((int32_t)v4 < (int32_t)local_84);
    return;
}
