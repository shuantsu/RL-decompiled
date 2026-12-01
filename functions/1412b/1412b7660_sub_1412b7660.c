/* sub_1412b7660 @ 0x1412b7660
 * source (likely, from 5 reporter calls): crypto\asn1\asn_moid.c:38-97
 * contains code of (likely; no name: none is this function's alone): oid_module_init (crypto\asn1\asn_moid.c:38), do_create (crypto\asn1\asn_moid.c:87)
 * 602 bytes, 24 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b7669 __chkstk
 *   0x1412b7674 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412b767f sub_141257fe0
 *   0x1412b768c sub_1411f1920
 *   0x1412b76a3 sub_1411f1a40
 *   0x1412b76b4 sub_1411f1b40
 *   0x1412b76e2 sub_1411ec540
 *   0x1412b76f6 sub_1411ec790
 *   0x1412b770b strrchr (import)
 *   0x1412b773b sub_14122e090
 *   0x1412b7750 sub_14122e090
 *   0x1412b7761 sub_14122e090
 *   0x1412b777c sub_14122e090
 *   0x1412b7791 sub_14122e090
 *   0x1412b77b5 sub_14122e090
 *   0x1412b77d5 sub_1411e16d0
 *   0x1412b77eb memcpy (import)
 *   0x1412b77fd OBJ_create
 *   0x1412b7814 sub_1411e1720
 *   0x1412b7823 sub_1411ec540
 *   0x1412b7857 sub_1411f1920
 *   0x1412b786f sub_1411f1a40
 *   0x1412b7880 sub_1411f1b40
 *   0x1412b7885 sub_1411f1920
 *   0x1412b789d sub_1411f1a40
 *   0x1412b78ae sub_1411f1b40
 * structure: 14 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2ce0 "oid_module_init"
 *   0x141fc2cf0 "crypto\\asn1\\asn_moid.c"
 *   0x141fc2d18 "do_create"
 * interface:
 *   signature: i32@rax sub_1412b7660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_141261b20_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b7660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b7660_32) == 24, "");

struct s_1412b7660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b7660_33) == 2, "");

// 0x1412b7660 sub_1412b7660 (602 bytes)
// likely: the result (heuristic)
int32_t sub_1412b7660(struct s_14028ea40_0 *a1, struct s_141261b20_0 *a2)
{
    struct s_1411ec790_0 *v1;
    uint32_t v2;
    struct s_1412b7660_32 *v3;
    void *v4, *v5, *v8, *v9, *v11;
    struct s_1412b7660_33 *v6;
    int8_t v7;
    uint64_t v10, v12;
    int32_t v13;

    __chkstk();
    v1 = (struct s_1411ec790_0 *)sub_141257fe0(a2, AK__WriteBytesMem__Bytes(a1));
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn_moid.c", (uint32_t)((uint64_t)v1 + 32), "oid_module_init");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 13), 172, 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(v1) < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_1412b7660_32 *)sub_1411ec790(v1, v2);
        v4 = (void *)v3->f0x10_64;
        v5 = (void *)v3->f0x8_64;
        v6 = (struct s_1412b7660_33 *)strrchr(v4, 44) /* likely */;
        if (v6 != NULL) {
            v7 = v6->f0x1_8;
            if (v7 == 0) break;
            if ((uint32_t)sub_14122e090((uint32_t)v7, 8) == 0) {
                v8 = (void *)v6 + 1;
            } else {
                v8 = (void *)v6 + 1;
                do {
                    v8 = v8 + 1;
                } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v8, 8) != 0);
            }
            if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v4, 8) != 0) {
                do {
                    v4 = v4 + 1;
                } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v4, 8) != 0);
            }
            v9 = (void *)v6 - 1;
            if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v9, 8) != 0) {
                do {
                    if (v9 == v4) goto break_b23;
                    v9 = v9 - 1;
                } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v9, 8) != 0);
            }
            v10 = (uint64_t)v9 + 1 - (uint64_t)v4;
            v11 = (void *)sub_1411e16d0(v10 + 1);
            if (v11 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\asn_moid.c", 87, "do_create");
                sub_1411f1b40(13, 0xc0100, 0) /* likely */;
                break;
            }
            memcpy(v11, v4, v10) /* likely */;
            *(uint8_t *)(v11 + v10) = 0;
            v4 = v8;
        } else {
            v11 = v5;
        }
        v12 = OBJ_create(v4, v5, v11);
        sub_1411e1720();
        if ((uint32_t)v12 == 0) break;
        v13 = v2 + 1;
        if (v13 >= (int32_t)sub_1411ec540(v1)) {
            return 1;
        }
        v2 = v13;
    }
break_b23:
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\asn_moid.c", 38, "oid_module_init");
    sub_1411f1b40(13, 171, 0) /* likely */;
    return 0;
}
