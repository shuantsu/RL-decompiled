/* sub_14080d4e0 @ 0x14080d4e0
 * 531 bytes, 29 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080d525 sub_1402d7bd0
 *   0x14080d54e sub_140324c10
 *   0x14080d58b (indirect)
 *   0x14080d59c sub_1405fece0
 *   0x14080d643 memmove (import)
 *   0x14080d663 sub_140819130
 *   0x14080d699 sub_140539e00
 *   0x14080d6a5 sub_14053d840
 *   0x14080d6b4 sub_1408d8fe0
 *   0x14080d6cd sub_140324820
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f66e8 g_1424f66e8 read|write 8
 * interface:
 *   signature: void sub_14080d4e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080d4e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_1408d8fe0_0 * */
    uint8_t _pad_0x440[80];
    uint64_t f0x490_64; /* pointer */
    uint32_t f0x498_32;
    uint8_t _pad_0x49c[4];
    uint64_t f0x4a0_64; /* pointer */
    uint32_t f0x4a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d4e0_0) == 1196, "");

struct s_14080d4e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[320];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d4e0_32) == 332, "");

struct s_1408d8fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d8fe0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14080d4e0 sub_14080d4e0 (531 bytes)
// likely: that there is no result (heuristic)
void sub_14080d4e0(struct s_14080d4e0_0 *a1, uint64_t a2)
{
    int32_t v1, v5, v7, v8, v9, v12, v15;
    uint64_t v2, v3, v4, v16, v19;
    struct s_14080d4e0_32 *v6;
    int64_t v10;
    uint32_t v11, v13;
    void *v14;
    struct s_1408d8fe0_0 *v17;
    struct s_1408d8fe0_1 *v18;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];

    local_48 = 0;
    local_40 = 0;
    *(uint64_u *)local_38 = 1;
    v1 = (uint32_t)sub_1402d7bd0(1, 0, 4);
    *(uint32_u *)&local_38[4] = v1;
    v2 = local_40;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 2), 8) /* likely */;
        local_40 = v3;
    } else {
        v3 = 0;
    }
    *(uint32_u *)v3 = 0;
    if ((int32_t)a1->f0x498_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + a1->f0x490_64);
            if (v6 != NULL) {
                VCALL(v6, 129)(v6, &local_48) /* likely */;
                sub_1405fece0(v6, 0, 0, 0);
                v6->f0x148_32 = v6->f0x148_32 & 0xffffffef;
            }
            v7 = v5 + 1;
            v4 = v4 + 8;
            v5 = v7;
        } while (v5 < (int32_t)a1->f0x498_32);
    }
    v8 = a1->f0x4a8_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = 0;
        v11 = *(uint64_u *)a1->f0x4a0_64 != a2;
        v12 = 0;
        do {
            v13 = v9 + 1;
            v10 = v10 + 1;
            if (v10 < v8) {
                v14 = (void *)(a1->f0x4a0_64 + (v10 << 3));
                while (v11 == (*(uint64_u *)v14 != a2)) {
                    v13 = v13 + 1;
                    v10 = v10 + 1;
                    if (v10 >= v8) break;
                    v14 = v14 + 8;
                }
            }
            v15 = v13 - v9;
            if (v11 == 0) goto continue_b18;
            if (v12 != v9) {
                v16 = a1->f0x4a0_64;
                memmove(v16 + ((int64_t)v12 << 3), v16 + ((int64_t)v9 << 3), (int64_t)v15 << 3) /* likely */;
            }
            v12 = v12 + v15;
        continue_b18:
            v9 = v13;
            v11 = v11 ^ 1;
        } while (v10 < v8);
        a1->f0x4a8_32 = v12;
    }
    sub_140819130(a1);
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        v17 = (struct s_1408d8fe0_0 *)a1->f0x438_64;
        if (v17 != NULL) {
            v18 = *(ptr_u *)&g_1424f66e8;
            if (v18 == NULL) {
                *(uint64_u *)&g_1424f66e8 = sub_140539e00(u"Engine");
                sub_14053d840();
                v18 = *(ptr_u *)&g_1424f66e8;
            }
            sub_1408d8fe0(v17, v18);
        }
    }
    *(uint64_u *)local_38 = 0;
    v19 = local_40;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
