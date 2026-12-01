/* sub_1403a3580 @ 0x1403a3580
 * 1334 bytes, 61 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a35dd sub_140324c10
 *   0x1403a361b sub_140324c10
 *   0x1403a3659 sub_140324c10
 *   0x1403a3697 sub_140324c10
 *   0x1403a36d5 sub_140324c10
 *   0x1403a3733 sub_140324c10
 *   0x1403a3771 sub_140324c10
 *   0x1403a37af sub_140324c10
 *   0x1403a37ea sub_140324c10
 *   0x1403a3828 sub_140324c10
 *   0x1403a38a4 sub_140324c10
 *   0x1403a38e2 sub_140324c10
 *   0x1403a3920 sub_140324c10
 *   0x1403a395e sub_140324c10
 *   0x1403a399c sub_140324c10
 *   0x1403a39f7 memcpy (import)
 *   0x1403a3a20 sub_140324c10
 *   0x1403a3a54 sub_140324c10
 *   0x1403a3a88 sub_140324c10
 *   0x1403a3aa8 memcpy (import)
 * structure: 39 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b6889c u"PC"
 *   0x141b688a8 u"PCConsole"
 *   0x141b688c0 u"PCServer"
 *   0x141b688d8 u"Xbox360"
 *   0x141b688e8 u"PS3"
 *   0x141b688f0 u"Linux"
 *   0x141b68900 u"LinuxServer"
 *   0x141b68918 u"Mac"
 *   0x141b68920 u"IPhone"
 *   0x141b68930 u"Android"
 *   0x141b68940 u"NGP"
 *   0x141b68948 u"WiiU"
 *   0x141b68958 u"Flash"
 *   0x141b68968 u"Orbis"
 *   0x141b68978 u"Dingo"
 *   0x141b68988 u"NNX"
 *   (2 more)
 * interface:
 *   signature: i64@rax sub_1403a3580(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403a3580_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403a3580_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a3580_0) == 16, "");

// 0x1403a3580 sub_1403a3580 (1334 bytes)
// likely: the result (heuristic)
struct s_1403a3580_0 *sub_1403a3580(struct s_1403a3580_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v4;
    int32_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22;
    uint32_t v20;

    if (a2 > 512) {
        if (a2 > 16384) {
            if (a2 == 32768) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 4;
                a1->f0xc_32 = 4;
                v1 = sub_140324c10(0, 8, 8) /* likely */;
                a1->f0x0_64 = v1;
                v2 = a1->f0x8_32;
                if (v2 == 0) {
                    return a1;
                }
                v3 = v2;
                v4 = (uint64_t)u"NNX";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 65536) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 4;
                a1->f0xc_32 = 4;
                v1 = sub_140324c10(0, 8, 8) /* likely */;
                a1->f0x0_64 = v1;
                v5 = a1->f0x8_32;
                if (v5 == 0) {
                    return a1;
                }
                v3 = v5;
                v4 = (uint64_t)u"GDK";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 131072) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 4;
                a1->f0xc_32 = 4;
                v1 = sub_140324c10(0, 8, 8) /* likely */;
                a1->f0x0_64 = v1;
                v6 = a1->f0x8_32;
                if (v6 == 0) {
                    return a1;
                }
                v3 = v6;
                v4 = (uint64_t)u"XSX";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
        } else {
            if (a2 == 16384) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 6;
                a1->f0xc_32 = 6;
                v1 = sub_140324c10(0, 12, 8) /* likely */;
                a1->f0x0_64 = v1;
                v7 = a1->f0x8_32;
                if (v7 == 0) {
                    return a1;
                }
                v3 = v7;
                v4 = (uint64_t)u"Dingo";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 1024) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 5;
                a1->f0xc_32 = 5;
                v1 = sub_140324c10(0, 10, 8) /* likely */;
                a1->f0x0_64 = v1;
                v8 = a1->f0x8_32;
                if (v8 == 0) {
                    return a1;
                }
                v3 = v8;
                v4 = (uint64_t)u"WiiU";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 2048) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 6;
                a1->f0xc_32 = 6;
                v1 = sub_140324c10(0, 12, 8) /* likely */;
                a1->f0x0_64 = v1;
                v9 = a1->f0x8_32;
                if (v9 == 0) {
                    return a1;
                }
                v3 = v9;
                v4 = (uint64_t)u"Flash";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 4096) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 6;
                a1->f0xc_32 = 6;
                v1 = sub_140324c10(0, 12, 8) /* likely */;
                a1->f0x0_64 = v1;
                v10 = a1->f0x8_32;
                if (v10 == 0) {
                    return a1;
                }
                v3 = v10;
                v4 = (uint64_t)u"Linux";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 8192) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 12;
                a1->f0xc_32 = 12;
                v1 = sub_140324c10(0, 24, 8) /* likely */;
                a1->f0x0_64 = v1;
                v11 = a1->f0x8_32;
                if (v11 == 0) {
                    return a1;
                }
                v3 = v11;
                v4 = (uint64_t)u"LinuxServer";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
        }
    } else {
        if (a2 == 512) {
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 8;
            a1->f0xc_32 = 8;
            v1 = sub_140324c10(0, 16, 8) /* likely */;
            a1->f0x0_64 = v1;
            v12 = a1->f0x8_32;
            if (v12 == 0) {
                return a1;
            }
            v3 = v12;
            v4 = (uint64_t)u"Android";
            memcpy(v1, v4, v3 << 1) /* likely */;
            return a1;
        }
        if (a2 > 16) {
            if (a2 == 32) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 4;
                a1->f0xc_32 = 4;
                v1 = sub_140324c10(0, 8, 8) /* likely */;
                a1->f0x0_64 = v1;
                v13 = a1->f0x8_32;
                if (v13 == 0) {
                    return a1;
                }
                v3 = v13;
                v4 = (uint64_t)u"Mac";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 64) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 10;
                a1->f0xc_32 = 10;
                v1 = sub_140324c10(0, 20, 8) /* likely */;
                a1->f0x0_64 = v1;
                v14 = a1->f0x8_32;
                if (v14 == 0) {
                    return a1;
                }
                v3 = v14;
                v4 = (uint64_t)u"PCConsole";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 128) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 7;
                a1->f0xc_32 = 7;
                v1 = sub_140324c10(0, 14, 8) /* likely */;
                a1->f0x0_64 = v1;
                v15 = a1->f0x8_32;
                if (v15 == 0) {
                    return a1;
                }
                v3 = v15;
                v4 = (uint64_t)u"IPhone";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 256) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 4;
                a1->f0xc_32 = 4;
                v1 = sub_140324c10(0, 8, 8) /* likely */;
                a1->f0x0_64 = v1;
                v16 = a1->f0x8_32;
                if (v16 == 0) {
                    return a1;
                }
                v3 = v16;
                v4 = (uint64_t)u"NGP";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
        } else {
            if (a2 == 16) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 6;
                a1->f0xc_32 = 6;
                v1 = sub_140324c10(0, 12, 8) /* likely */;
                a1->f0x0_64 = v1;
                v17 = a1->f0x8_32;
                if (v17 == 0) {
                    return a1;
                }
                v3 = v17;
                v4 = (uint64_t)u"Orbis";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 1) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 3;
                a1->f0xc_32 = 3;
                v1 = sub_140324c10(0, 6, 8) /* likely */;
                a1->f0x0_64 = v1;
                v18 = a1->f0x8_32;
                if (v18 == 0) {
                    return a1;
                }
                v3 = v18;
                v4 = (uint64_t)u"PC";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 2) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 9;
                a1->f0xc_32 = 9;
                v1 = sub_140324c10(0, 18, 8) /* likely */;
                a1->f0x0_64 = v1;
                v19 = a1->f0x8_32;
                if (v19 == 0) {
                    return a1;
                }
                v3 = v19;
                v4 = (uint64_t)u"PCServer";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            v20 = a2 - 4;
            if (a2 == 4) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 8;
                a1->f0xc_32 = 8;
                v1 = sub_140324c10(0, 16, 8) /* likely */;
                a1->f0x0_64 = v1;
                v21 = a1->f0x8_32;
                if (v21 == 0) {
                    return a1;
                }
                v3 = v21;
                v4 = (uint64_t)u"Xbox360";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
            if (a2 == 8) {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = v20;
                a1->f0xc_32 = v20;
                v1 = sub_140324c10(0, 8, 8) /* likely */;
                a1->f0x0_64 = v1;
                v22 = a1->f0x8_32;
                if (v22 == 0) {
                    return a1;
                }
                v3 = v22;
                v4 = (uint64_t)u"PS3";
                memcpy(v1, v4, v3 << 1) /* likely */;
                return a1;
            }
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    return a1;
}
