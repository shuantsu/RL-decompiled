/* sub_1400bc420 @ 0x1400bc420
 * 742 bytes, 20 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400bc710, unwind sub_1400bc7f0, unwind sub_1400bc820
 * calls:
 *   0x1400bc5a3 sub_140092130
 *   0x1400bc5de sub_1400a1ae0
 *   0x1400bc6b1 free (import)
 *   0x1400bc6c8 sub_14170a484
 *   0x1400bc6ea sub_140085710
 *   0x1400bc6fc sub_14170a418
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420004b9 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]"
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 *   0x14251df18 g_14251df18 write 8
 *   0x14251df20 g_14251df20 read|write 4
 *   (2 more)
 * interface:
 *   signature: i8@rax sub_1400bc420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400bc420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc420_0) == 12, "");

struct s_1400bc420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc420_32) == 96, "");

struct s_1400bc420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc420_33) == 100, "");

struct s_1400bc420_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc420_34) == 16, "");

// 0x1400bc420 sub_1400bc420 (742 bytes)
// likely: the result (heuristic)
int8_t sub_1400bc420(struct s_1400bc420_0 *a1, struct s_1400a1ae0_0 *a2, void *a3)
{
    struct s_1400bc420_32 *gs_base; // = gs_base at entry
    uint8_t v1;
    int32_t v2, v4;
    struct s_1400bc420_34 *v3;
    uint64_t v5, v6, v7, v10, v11, v12, v13;
    void *v8, *v9, *v14;
    uint64_t local_58;
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251df28);
        if (*(uint32_u *)&g_14251df28 == -1) {
            *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
            *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251df28);
        }
    }
    if (a1->f0x8_32 != *(uint32_u *)&g_14251df20) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)a3;
        if (*(uint8_t *)&g_14251dd00 == 0) {
            *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
            *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
            *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
            *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
            *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
            *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
            *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
            *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
            *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
            *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
            *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
            *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
            *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
            *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
            *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
            *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
            *(uint8_t *)&g_14251dd00 = 1;
        }
        local_58 = (uint64_t)&g_141fff7e0;
        *(uint64_u *)local_48 = 0x1fffffffffffffff;
        *(uint64_u *)&local_48[8] = 2;
        v3 = (struct s_1400bc420_34 *)sub_140092130(16) /* likely */;
        local_38 = (uint64_t)v3;
        if (v2 < 0) {
            local_30 = 1;
            v4 = -v2;
        } else {
            local_30 = 0;
            v4 = v2;
        }
        v3->f0x0_64 = v4;
        v3->f0x8_64 = 0;
        sub_1400a1ae0(a2, &local_58);
        local_58 = (uint64_t)&g_141fff7e0;
        v5 = *(uint64_u *)local_48;
        v6 = *(uint64_u *)&local_48[8];
        v7 = v5 < v6 ? v5 : v6;
        v8 = (void *)local_38;
        if (v7 == 0) {
            free(v8) /* likely */;
            return 1;
        }
        v9 = v8 + (v7 << 3);
        v10 = v7 & 7;
        if (v10 == 0) {
            v11 = v7;
        } else {
            v12 = 0;
            do {
                v9 = v9 - 8;
                *(uint64_u *)v9 = 0;
                v12 = v12 + 1;
            } while (v10 != v12);
            v11 = v7 - v12;
        }
        if (v7 - 1 >= 7) {
            v13 = 0;
            do {
                v14 = v9 + (v13 << 3);
                *(uint64_u *)(v14 - 8) = 0;
                *(uint64_u *)(v14 - 16) = 0;
                *(uint64_u *)(v14 - 24) = 0;
                *(uint64_u *)(v14 - 32) = 0;
                *(uint64_u *)(v14 - 40) = 0;
                *(uint64_u *)(v14 - 48) = 0;
                *(uint64_u *)(v14 - 56) = 0;
                *(uint64_u *)(v14 - 64) = 0;
                v13 = v13 - 8;
            } while (-v11 != v13);
        }
        free(v8) /* likely */;
        v1 = 1;
    }
    return v1;
}
