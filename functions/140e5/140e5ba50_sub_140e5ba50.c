/* sub_140e5ba50 @ 0x140e5ba50
 * 675 bytes, 24 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5ba90 lstrlenA (import)
 *   0x140e5bac7 sub_14038f5c0
 *   0x140e5bae7 MultiByteToWideChar (import)
 *   0x140e5bb08 sub_140398300
 *   0x140e5bb29 sub_14038f780
 *   0x140e5bb5a sub_140324c10
 *   0x140e5bb7d memcpy (import)
 *   0x140e5bb90 (indirect)
 *   0x140e5bba2 sub_140324820
 *   0x140e5bbbe sub_140e1b3b0
 *   0x140e5bbd2 sub_140e1b170
 *   0x140e5bbe3 sub_140e1b3b0
 *   0x140e5bbff sub_140e1b170
 *   0x140e5bc10 sub_140e1b3b0
 *   0x140e5bc2a sub_140e1b170
 *   0x140e5bc3b sub_140e1b3b0
 *   0x140e5bc74 sub_140324c10
 *   0x140e5bc9b (indirect)
 *   0x140e5bcb1 sub_140324820
 *   0x140e5bcca sub_140324820
 *   0x140e5bcda __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e52790 "xxHtmlFormBoundaryxx"
 *   0x141e527b0 u"multipart/form-data; boundary=%s"
 *   0x141e527f8 u"Content-Type"
 *   0x141e52818 "upload_file"
 *   0x141e52828 "attachment_log.txt"
 *   0x141e52840 "attachment_asan_report.txt"
 *   0x141e5285c "--"
 * interface:
 *   signature: void sub_140e5ba50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5ba50_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ba50_3) == 12, "");

struct s_140e5ba50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ba50_2) == 12, "");

struct s_140e1b170_2; /* likely: accessed elsewhere (types.h) */

// 0x140e5ba50 sub_140e5ba50 (675 bytes)
// likely: that there is no result (heuristic)
void sub_140e5ba50(void *a1, struct s_140e1b170_2 *a2, struct s_140e5ba50_2 *a3, struct s_140e5ba50_3 *a4)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v5, v6, v8, v13, v14;
    void *v4, *v9;
    int32_t v7, v11, v12;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_168[256];
    uint64_t local_68;

    v1 = (uint32_t)lstrlenA("xxHtmlFormBoundaryxx") /* likely */;
    v2 = v1 + 1;
    if (v2 < 129) {
        v3 = (uint64_t)local_168;
    } else {
        v3 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "xxHtmlFormBoundaryxx", v1, v3, v2) /* likely */;
    *(uint16_u *)(v3 + ((uint64_t)v1 << 1)) = 0;
    local_68 = v3;
    sub_140398300(&local_188, u"multipart/form-data; boundary=%s", v3) /* likely */;
    v4 = (void *)local_68;
    if (v4 != NULL) {
        *(uint16_u *)v4 = 0;
        if (local_68 != (uint64_t)local_168) {
            sub_14038f780();
        }
    }
    v5 = *(uint64_u *)(*(uint64_u *)a1 + 720);
    local_198 = 0;
    *(uint32_u *)local_190 = 13;
    *(uint32_u *)&local_190[4] = 13;
    v6 = sub_140324c10(0, 26, 8) /* likely */;
    local_198 = v6;
    v7 = *(uint32_u *)local_190;
    if (v7 != 0) {
        memcpy(v6, u"Content-Type", (int64_t)v7 << 1) /* likely */;
    }
    ((fn_t)v5)(a1, &local_198, &local_188) /* likely */;
    *(uint64_u *)local_190 = 0;
    v8 = local_198;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    local_1a8 = 0;
    *(uint64_u *)local_1a0 = 0;
    sub_140e1b3b0(&local_1a8, "xxHtmlFormBoundaryxx");
    sub_140e1b170(&local_1a8, "upload_file", a2);
    sub_140e1b3b0(&local_1a8, "xxHtmlFormBoundaryxx");
    if (a3->f0x8_32 != 0) {
        sub_140e1b170(&local_1a8, "attachment_log.txt", a3);
        sub_140e1b3b0(&local_1a8, "xxHtmlFormBoundaryxx");
    }
    if (a4->f0x8_32 != 0) {
        sub_140e1b170(&local_1a8, "attachment_asan_report.txt", a4);
        sub_140e1b3b0(&local_1a8, "xxHtmlFormBoundaryxx");
    }
    v9 = (void *)local_1a8;
    if ((void *)v9 != "--") {
        v10 = *(uint32_u *)local_1a0;
        v11 = v10 + 2;
        if (v11 <= *(int32_u *)&local_1a0[4]) {
            v12 = v10;
        } else {
            *(uint32_u *)&local_1a0[4] = v11;
            if (v9 != NULL || v11 >= 1) {
                v9 = (void *)sub_140324c10(v9, (uint32_t)v11, 8) /* likely */;
                local_1a8 = (uint64_t)v9;
                v12 = *(uint32_u *)local_1a0;
            } else {
                v12 = v10;
            }
        }
        *(uint16_u *)(v9 + v12) = 0x2d2d;
        *(uint32_u *)local_1a0 = *(uint32_u *)local_1a0 + 2;
    }
    VCALL(a1, 88)(a1, &local_1a8) /* likely */;
    *(uint64_u *)local_1a0 = 0;
    v13 = local_1a8;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_1a8 = 0;
    }
    local_180 = 0;
    v14 = local_188;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
